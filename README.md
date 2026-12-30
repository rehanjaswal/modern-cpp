# modern-cpp

One file per Mike Shah video: `NN_topic.cpp`. A video with several files gets its own folder, built with `folder/*.cpp`.

## Build and run

```bash
mkdir -p build
g++-16 -std=c++26 -Wall -Wextra -Wpedantic 01_hello.cpp -o build/01_hello
./build/01_hello
```

Add `-g` only when you need the debugger (on macOS it also creates a `.dSYM` debug-info folder in `build/`, which git ignores).

## Hunting memory bugs (clang sanitizers)

```bash
clang++ -std=c++2c -g -O0 -fsanitize=address,undefined 01_hello.cpp -o build/01_hello_asan
./build/01_hello_asan
```

## Fast build

```bash
g++-16 -std=c++26 -O2 01_hello.cpp -o build/01_hello
```
