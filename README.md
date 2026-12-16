
# PyCPP

A Python-inspired C++ utility library designed to
make C++ programming simpler while retaining
native C++ performance.

## Features

- Python-style len()
- Python-style print() for iterable containers
- Custom List<T> implementation
- append()
- pop()
- sort()
- reverse()

## Installation

Clone the repository:

```bash
git clone https://github.com/YOUR_USERNAME/PyCPP.git
```

Include the header:

```cpp
#include "include/pycpp.h"
```

## Example

```cpp
#include "include/pycpp.h"

int main() {
    py::List<int> nums;

    nums.append(5);
    nums.append(2);
    nums.append(8);

    nums.sort();

    py::print(nums);
}
```

## Requirements

- C++17 or later
- GCC, Clang or MSVC

## Status

Early development. More Python-inspired
utilities are coming!

## License

MIT


humanize it