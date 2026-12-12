#include <iostream>

using namespace std;

struct Vec2 {
    int x = 0;
    int y = 0;
};

Vec2 operator+(const Vec2& v1, const Vec2& v2) {
    return Vec2{v1.x + v2.x, v1.y + v2.y};
}

ostream& operator<<(ostream& o, Vec2 v) {
    o << "(" << v.x << ", " << v.y << ")";
    return o;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Vec2 v1{5, 6};
    Vec2 v2{3, 4};
    Vec2 vsum = v1 + v2;

    cout << "v1 = " << v1 << endl;
    cout << "v2 = " << v2 << endl;
    cout << "vsum = " << vsum << endl;

}

