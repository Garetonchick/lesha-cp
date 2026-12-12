#include <iostream>
#include <vector>
#include <list>
#include <algorithm>

using namespace std;

// begin      end
//  ||        ||
//  \/        \/
// |23|12|42|
template<typename It>
void Print(It begin, It end) {
    for(auto it = begin; it != end; ++it) {
        cout << *it << " ";
    }
    cout << "\n";
}


int main() {
    std::vector<int> v = {23, 12, 42};

    Print(v.begin(), v.end());

    std::list<int> l = {21, 11, 5};

    auto it = l.begin() + 4;


    std::sort(v.begin(), v.end());

    Print(l.begin(), l.end());

    std::sort(l.begin(), l.end());
}