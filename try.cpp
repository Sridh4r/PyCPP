#include<iostream>
#include "include/pycpp.h"

int main() {

    py::List<int> nums;

    nums.append(5);
    nums.append(2);
    nums.append(8);
    nums.append(1);

    nums.sort();

    std::cout << py::len(nums) << "\n";

    py::print(nums);

    nums.reverse();

    py::print(nums);
}