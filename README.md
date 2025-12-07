# C++ – Test API

A basic testing api for small C++ projects. Exposes 3 functions:

* `void suite(std::string name, std::function<void()> func)`
* `void it(std::string name, std::function<void()> func)`
* `void assertTrue(bool condition)`

## Usage
```cpp
#include "test.hpp"

int main() {

    suite("Name of suite", []() {

        it("Name of test", []() {

            assertTrue(true);
        });

        it("Failing test", []() {

            assertTrue(false);
        });
    });
}
```

**Output:**
```shell
Name of suite
    Name of test ✓
    Failing test ✗
```

