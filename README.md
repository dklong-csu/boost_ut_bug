# boost_ut_bug

Minimal working example demonstrating a bug in the [boost::ut](https://github.com/boost-ext/ut) testing framework.

## Bug Description

Using the `_d()` literal with values of `1e19` or larger appears to trigger an infinite loop. Values of `1e18` and smaller work correctly.

Compile `bug_mwe.cpp` to reproduce:

```cpp
// This runs fine
double a = 1.e18;
expect(a == _d(1.e18));

// 1.e19 and larger appears to enter an infinite loop
double b = 1.e19;
expect(b == _d(1.e19));
```

## Environment

- Ubuntu 24.04.4 LTS
- GCC 13.3.0 

## Build

```bash
mkdir build && cd build
cmake ..
cmake --build .
./bug_mwe
```

Requires CMake 3.15+ and a C++20-capable compiler.
