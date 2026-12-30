# modern-cpp
```bash
mkdir -p build
g++-16 -std=c++26 -Wall -Wextra -Wpedantic 01_hello.cpp -o build/01_hello
./build/01_hello
```

i should add `-g` only when i need the debugger (on macOS it also creates a `.dSYM` debug-info folder in `build/`, which git ignores).

## Hunting memory bugs (clang sanitizers)

```bash
clang++ -std=c++2c -g -O0 -fsanitize=address,undefined 01_hello.cpp -o build/01_hello_asan
./build/01_hello_asan
```

## Fast build

```bash
g++-16 -std=c++26 -O2 01_hello.cpp -o build/01_hello
```