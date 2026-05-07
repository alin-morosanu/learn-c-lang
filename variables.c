#include <stdbool.h>
#include <stdio.h>
#include "variables.h"

void show_variables() {
    int a;             // integer
    short b;           // short integer
    long c;            // long integer
    long long d;       // 64-bit integer
    unsigned int e;    // unsigned integer
    float f;           // single-precision float
    double g;          // double-precision float
    long double h;     // extended-precision float
    char i;            // character
    bool j;            // boolean (C99+)
    int *k;            // pointer to int
    int arr[10];       // array of integers

    struct Point { int x; int y; } pt;                   // struct variable
    enum Color { RED, GREEN, BLUE } color;               // enum variable
    union Data { int i; float f; char str[20]; } data;   // union variable
}
