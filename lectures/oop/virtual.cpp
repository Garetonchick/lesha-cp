#include <functional>
#include <iostream>
#include <numeric>
#include <vector>
#include <algorithm>
#include <memory>
#include <print>

using namespace std;

/*
A's table
|function_name|address|
        ~      0x2525
       Foo     0xffdfdf
       Foo2    0xefff
       Foo3    0xffffa

B's table
|function_name|address|
        ~      0x45892
       Foo     0xffd
       Foo2    0xefff
       Foo3    0xffffa
*/

struct A {
    A() {
        cout << "A()\n";
    }

    virtual ~A() {
        cout << "~A()\n";
    }

    virtual void Foo() {
        cout << "I am A\n";
    }

    virtual void Foo2() {
        cout << "I am A\n";
    }
    virtual void Foo3() {
        cout << "I am A\n";
    }
};

struct B : A {
    B() {
        cout << "B()\n";
    }

    ~B() override {
        cout << "~B()\n";
    }

    void Foo() override {
        cout << "I am B\n";
    }
};

void DoSomethingA(A& a) {
    a.Foo();
}

void* GetVirtualTablePointer(A& a) {
    return reinterpret_cast<void*>(*reinterpret_cast<size_t**>(&a));
}

int main() {
    // A a;
    // A a2;
    // B b;
    // DoSomethingA(a);
    // DoSomethingA(b);

    // std::println("sizeof(A) = {}", sizeof(A));
    // std::println("sizeof(B) = {}", sizeof(B));

    // std::println("A's virtual table pointer: {}", GetVirtualTablePointer(a));
    // std::println("A's virtual table pointer: {}", GetVirtualTablePointer(a2));
    // std::println("B's virtual table pointer: {}", GetVirtualTablePointer(b));


    A* bptr = new B();
    DoSomethingA(*bptr);
    delete bptr;
}