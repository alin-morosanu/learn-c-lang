# Day 01 — C Language Basics

## Program Structure

Every C program needs exactly **one** `main()` function — it's the entry point.

```c
#include <stdio.h>

int main() {
    // your code here
    return 0;
}
```

---

## Comments

```c
// single line comment

/*
  multi-line
  comment
*/
```

---

## Defining Functions

No `def`, `func`, or `function` keyword. The return type comes first:

```c
returnType functionName(type param1, type param2) {
    // body
    return value;
}
```

If the function returns nothing, use `void`:

```c
void sayHello() {
    printf("Hello!\n");
}
```

---

## Variable Types

```c
int a;             // integer
short b;           // short integer
long c;            // long integer
long long d;       // 64-bit integer
unsigned int e;    // unsigned integer
float f;           // single-precision float
double g;          // double-precision float
long double h;     // extended-precision float
char i;            // character
bool j;            // boolean (C99+, requires <stdbool.h>)
int *k;            // pointer to int
int arr[10];       // array of 10 integers

struct Point { int x; int y; } pt;                   // struct variable
enum Color { RED, GREEN, BLUE } color;               // enum variable
union Data { int i; float f; char str[20]; } data;   // union variable
```

---

## Output & Format Specifiers

`printf` prints text. Use format specifiers to embed values:

```c
printf("Hello World!\n");           // \n = newline
printf("Value: %d\n", 42);         // %d = integer
printf("Float: %f\n", 3.14);       // %f = float/double
printf("Char: %c\n", 'A');         // %c = character
printf("String: %s\n", "hello");   // %s = string
```

---

## Splitting Code Across Multiple Files

A single program can span multiple files. Only **one** `main()` allowed across all of them.

| File | Purpose |
|------|---------|
| `main.c` | Entry point, contains `main()` |
| `utils.c` | Function implementations |
| `utils.h` | Function declarations (interface) |

**utils.h** — declaration + header guard:
```c
#ifndef UTILS_H
#define UTILS_H

void myFunction();

#endif
```

**utils.c** — implementation:
```c
#include "utils.h"

void myFunction() {
    // body
}
```

**main.c** — entry point:
```c
#include <stdio.h>
#include "utils.h"

int main() {
    myFunction();
    return 0;
}
```

Use `#include "file.h"` (quotes) for your own headers, `#include <file.h>` (angle brackets) for system headers.

---

## Compiling

```bash
# single file
clang main.c -o bin/my_program

# multiple files
clang main.c utils.c -o bin/my_program

# run
./bin/my_program
```

Without `-o`, output defaults to `a.out` (historical Unix convention).

Tip: put compiled binaries in `bin/` to keep them separate from source files.
