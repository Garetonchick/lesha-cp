#include <functional>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Deque {
public:
    Deque(int reserved_size) {
        data.resize(reserved_size);
        cout << "Hello from Deque::Deque() constructor\n";
    }

    ~Deque() {
        cout << "Hello from Deque::~Deque() destructor\n";
    }

    void ResizeOnOverflow() {
        if(size < data.size()) {
            return;
        }

        std::vector<int> copy;
        copy.resize(max<int>(1, data.size() * 2));

        for(int i = 0; i < size; ++i) {
            copy[i] = data[(idx + i) % data.size()];
        }

        data = std::move(copy);
        idx = 0;
    }

    void PushBack(int val) {
        ResizeOnOverflow();

        data[(idx + size) % data.size()] = val;
        ++size;
    }

    void PushFront(int val) {
        ResizeOnOverflow();

        int buf_size = data.size();
        idx = (idx - 1 + buf_size) % buf_size;
        data[idx] = val;
        ++size;
    }

    int Get(int i) {
        return data[(idx + i) % data.size()];
    }

private:
    std::vector<int> data;
    int idx = 0;
    int size = 0;
};


int main() {
    Deque dq(10);


    std::invoke(&Deque::PushBack, &dq, 4);

    dq.PushFront(8);
    dq.PushFront(3);
    dq.PushFront(7);
    dq.PushBack(11);
    // 7 3 8 4 11



    std::cout << dq.Get(3) << "\n";
}