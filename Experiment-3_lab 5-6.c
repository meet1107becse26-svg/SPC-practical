#include <stdio.h>

#define PI 3.14159
#define UNIVERSITY "Chitkara University"

int main(void) {
    double radius = 5.0;
    double area = PI * radius * radius;

    printf("University: %s\n", UNIVERSITY);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
