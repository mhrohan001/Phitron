
# Stack vs. Heap Memory in C++

Both the **stack** and the **heap** (free store) hold data used while a program runs, but they differ in how memory is managed and when it is useful.

| Feature | Stack | Heap |
|---|---|---|
| Allocation | Automatic when a function is called or a local variable is created | Dynamic, requested by the program |
| Lifetime | Usually ends when the variable's scope ends | Continues until released (or its owning object is destroyed) |
| Typical size | Smaller and limited | Generally larger, but still limited by available memory |
| Access | Directly through local variables | Through pointers or owning objects |
| Common risks | Stack overflow from excessive recursion or very large local objects | Leaks, dangling pointers, and invalid access if ownership is mishandled |

## Stack example

```cpp
void process() {
    int count = 10; // Local variable; its lifetime ends when process() returns.
}
```

In DSA, small temporary values and local variables are typically stored on the stack. Recursive function calls also use stack space, so deep recursion can cause a stack overflow.

## Dynamic allocation example

```cpp
int* values = new int[5]; // Allocates an array dynamically.
values[0] = 42;
delete[] values;          // Release an array allocated with new[].
values = nullptr;         // Avoid accidentally reusing this pointer.
```

The array remains allocated until it is released. Forgetting `delete[]` causes a memory leak; using the pointer after releasing the array is a dangling-pointer bug. Use `delete` for a single object allocated with `new`, and `delete[]` for an array allocated with `new[]`.

## Prefer C++ containers and smart pointers

In modern C++, prefer `std::vector` for a resizable DSA array and smart pointers when you need explicit dynamic ownership. They manage cleanup automatically and help avoid leaks.

```cpp
#include <vector>

std::vector<int> values(5); // Dynamically sized storage, automatically cleaned up.
values[0] = 42;
```

**Rule of thumb:** use ordinary local variables by default; use dynamic storage when data must outlive a scope or its size/lifetime needs to be managed dynamically. The exact physical placement of objects can depend on the implementation, so think in terms of C++ object lifetime and ownership rather than assuming every variable maps directly to a particular memory region.
