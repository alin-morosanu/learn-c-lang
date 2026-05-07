#include <stdio.h>
#include "variables.h"

int main() {
  printf("Hello World!\n");
  show_variables();
  return 0;
}


/* 
Multiple
line
comment
*/

// a single line comment

// All possible variables in C
int a; // integer variable
float b; // floating-point variable
double c; // double-precision floating-point variable
char d; // character variable
int e[10]; // array of integers
struct Point { // structure definition
  int x;
  int y;
} f; // structure variable
enum Color { RED, GREEN, BLUE } g; // enumeration definition and variable
union Data { // union definition
  int i;
  float f;
  char str[20];
} h; // union variable
void myFunction() { // function definition that takes no parameters and returns void (meaning it does not return a value)
  // function body
}
