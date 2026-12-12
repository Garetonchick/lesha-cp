#include <functional>
#include <iostream>
#include <numeric>
#include <vector>
#include <algorithm>
#include <memory>
#include <print>

using namespace std;

class Table {
public:
    Table(std::string col1_name, std::string col2_name, 
          std::vector<std::string> col1, std::vector<int> col2) {
        col1_name_ = col1_name;
        col2_name_ = col2_name;
        col1_ = col1;
        col2_ = col2;

        if(col1_.size() != col2_.size()) {
            throw "bad table";
        }
    }

    void Print() {
        std::println("{:<10} | {:<10}", col1_name_, col2_name_);
        std::println("{}", std::string(23, '-'));

        for(int i = 0; i < col1_.size(); ++i) {
            std::println("{:<10} | {:<10}", col1_[i], col2_[i]);
        }
    }

    const std::vector<int>& GetSecondColumn() {
        return col2_;
    }

protected:
    std::string col1_name_;
    std::string col2_name_;
    std::vector<std::string> col1_; 
    std::vector<int> col2_;
};

class SummaryTable : protected Table {
public:
    // using Table::Table;

    SummaryTable(std::string col1_name, std::string col2_name, 
          std::vector<std::string> col1, std::vector<int> col2) 
        : Table(col1_name, col2_name, col1, col2) {
    }

    void Print() {
        Table::Print();

        std::println("");
        std::println("Total: {}", std::accumulate(col2_.begin(), col2_.end(), 0));
    }
};

int main() {
    SummaryTable t("name", "value", {"dima", "lesha", "ira"}, {10, 5, 8});

    t.Print();
}