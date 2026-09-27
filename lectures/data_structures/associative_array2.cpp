#include <iostream>
#include <string>
#include <vector>
#include <limits>
#include <unordered_map>
#include <forward_list>

using namespace std;

struct KeyValue {
    std::string key;
    int val;
};

int count = 0;
vector<forward_list<KeyValue>> a = {{}};

/*
size <= 7
a..zA..Z0..9

62^7

*/

int CharToInt(char c) {
    return *reinterpret_cast<unsigned char*>(&c);
}

// 'a' = 1
// 'b' = 2
// 'c' = 3
// ...
// 'g' = 7

// "ac" = 7
// "g" = 7
int StringToInt(std::string s) {
    int hash = 0;

    for(int i = 0; i < s.size(); ++i) {
        hash += (i + 1) * CharToInt(s[i]);
    }

    return hash;
}

void Rebuild() {
    vector<forward_list<KeyValue>> nw;
    nw.resize(a.size() * 2);

    for(forward_list<KeyValue>& l : a) {
        for(KeyValue& kv : l) {
            nw[StringToInt(kv.key) % nw.size()].emplace_front(kv);
        }
    }

    std::swap(a, nw);
}

void Set(std::string key, int val) {
    std::forward_list<KeyValue>& l = a[StringToInt(key) % a.size()];

    for(KeyValue& kv : l) {
        if(kv.key == key) {
            kv.val = val;
            return;
        }
    }

    l.emplace_front(KeyValue{
        .key = key,
        .val = val
    });
    ++count;

    float load_factor = static_cast<float>(count) / a.size();

    if(load_factor > 2.3) {
        Rebuild();
    }
}

int Get(std::string key) {
    std::forward_list<KeyValue>& l = a[StringToInt(key) % a.size()];

    for(const KeyValue& kv : l) {
        if(kv.key == key) {
            return kv.val;
        }
    }

    return std::numeric_limits<int>::min();
}

int main() {
    Set("aboba", 31);
    Set("kek", -8);
    Set("lol", -42);
    Set("a", -42);
    Set("b", -42);
    Set("c", -42);
    Set("d", -42);
    Set("e", -42);
    Set("f", -42);
    Set("g", -42);

    cout << Get("aboba") << " " << Get("kek") << " " << Get("lol") << "\n";
    cout << a.size() << "\n";
}