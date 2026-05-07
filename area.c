#include <stdio.h>

double calculate_area(double radius) {
    printf("Calculating area for radius: %f\n", radius);
    return 3.14159 * radius * radius;
}

int main() {
    double radius = 5.0;
    double area = calculate_area(radius);
    printf("Area of the circle with radius %f is %f\n", radius, area);
    return 0;
}
