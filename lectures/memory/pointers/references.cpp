#include <iostream>
#include <vector>

using namespace std;

int VectorSum(const std::vector<int>& v) {
    int sum = 0;

    for(int i = 0; i < v.size(); ++i) {
        sum += v[i];
    }

    return sum;
}

int main() {
    int x = 4;
    int* xptr = &x;
    int& xref = x;

    cout << "x = " << x << "\n";
    cout << "xptr = " << *xptr << "\n";

    *xptr = 8;
    cout << "modify through pointer\n";

    cout << "x = " << x << "\n";

    cout << "xref = " << xref << "\n";

    x = 5;
    cout << "modify original x\n";

    cout << "xref = " << xref << "\n";

    xref = 42;
    cout << "modify through reference\n";

    cout << "x = " << x << "\n";

    int y = 9;

    xref = y;
    xref = 10;

    cout << "x = " << x << "\n";
    cout << "xref = " << xref << "\n";
    cout << "y = " << y << "\n";

    const int* constant_x_ptr = &x;

    constant_x_ptr = &y;

    const int* const x_ptr_constant = &x;
    const int* const constant_x_ptr_constant = &x;


    const int& constant_xref = x;


    std::vector<int> v = {11, 32, 4};

    cout << "sum = " << VectorSum(v) << "\n";

    cout << "v.back() = " << v.back() << "\n";
}
