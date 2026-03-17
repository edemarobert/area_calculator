#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void circle (void);
void triangle (void);
void rectangle (void);
void dashboard (void);

int main () {
    dashboard();
    return 0;
}

void circle (void) {
    float radius, area;
    printf("\n Input the value of the Radius: ");
    scanf("%f", &radius);
    area = 3.41 * pow(radius, 2);
    printf("\n Area: %.4f", area);
}

void triangle (void) {
    float base, height, area;
    printf("\n Input the base and then the height: ");
    scanf("%f %f", &base, &height);
    area = 0.5 * base * height;
    printf("\n Area: %.4f", area);
}

void rectangle (void) {
    float length, width, area;
    printf("\n Input the length and then the width: ");
    scanf("%f %f", &length, &width);
    area = length * width;
    printf("\n Area: %.4f", area);
}

void dashboard (void) {
    int choice;
    printf("\n Area Calculator");
    printf("\n 1. Circle \n 2. Triangle \n 3. Rectangle \n 4. Exit");
    printf("\n Choose an operation: ");
    scanf("%d", &choice);
    if (choice == 1) circle();
    else if (choice == 2) triangle();
    else if (choice == 3) rectangle();
    else if (choice == 4) exit(1);
    else exit(-1);
    
}