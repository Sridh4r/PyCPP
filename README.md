# PyCPP 🐍

**What if writing C++ felt a little more like writing Python?**

PyCPP is a small, header-only C++ utility library I'm building to bring some of the simplicity and convenience of Python into C++, without giving up the performance of native C++.

The idea is simple: make everyday C++ operations feel less verbose and more intuitive.

I'm still working on it, and this is just the beginning.

## ✨ What's included so far?

- `py::len()` – Get the size of a container, Python-style.
- `py::print()` – Print iterable containers without writing loops every time.
- `py::List<T>` – A custom list implementation built around `std::vector`.
- `append()` – Add elements to a list.
- `pop()` – Remove and retrieve the last element.
- `sort()` – Sort elements.
- `reverse()` – Reverse the list.

## 🚀 Getting started

You can get the project by cloning this repository:

```bash
git clone https://github.com/Sridh4r/PyCPP.git
```

Include the header in your C++ project:

```cpp
#include "include/pycpp.h"
```

## A quick example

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

Output:

```text
2 5 8
```

## Requirements

- C++17 or later
- GCC, Clang, or MSVC

## 📌 Project status

PyCPP is in its early stages. Right now, I'm focused on building the basics, improving the API, and exploring how much of Python's convenience can be brought into C++.

There are plenty of ideas for what's next, and I'll be adding more utilities as the project grows.

## License

This project is licensed under the MIT License.
