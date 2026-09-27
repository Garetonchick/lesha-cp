#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

struct Hash {

    size_t operator()(int x) const {
        return ( static_cast<size_t>(x) * 0xdeece66d + 0xb );
    }

};


unordered_map<int, int, Hash> pos_of;


// B = 1'000'000
// 0, 1e6, 2e6, 3e6, 4e6, ...

int main() {
    std::ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    
    int n = 0;
    long long x = 0;
    cin >> n >> x;

    vector<int> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    //O(n)  
    for(int i = 0; i < n; i++) {
        long long need = x - a[i];

        if(pos_of.count((int)need) > 0) {
            cout << pos_of[(int)need] << " " << (i + 1) << "\n";
            return 0;
        }

        pos_of[a[i]] = i + 1;
    }

    cout << "IMPOSSIBLE\n";
}
