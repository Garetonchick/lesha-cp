#include <functional>
#include <iostream>
#include <vector>
#include <algorithm>
#include <memory>

using namespace std;

// RAII - Resource acquisition is initialization

struct FileData {
    FileData() {
        data = new char[100];
    }

    void operator=(const FileData& o) = delete;

    ~FileData() {
        delete data;
    }

    const char* data;
};

FileData ReadFileData(const char* filename) {
    FileData data;
    // Open file and copy data to `data`
    // ...
    return data;
}

void UseFileData(FileData* data) {
    if(data->data[0] == 'a') {
        throw "bad data";
    }
    // Use normally
}

void SomePartOfTheProgram() {
    FileData file_data = ReadFileData("file.txt");
    // Use file_data
    UseFileData(&file_data);
}

int main() {
    std::unique_ptr<int> iptr = make_unique<int>(4);

    *iptr = 5;

    try {
        SomePartOfTheProgram();
    } catch(...) {
        // Log error and continue work as normal
    }
}