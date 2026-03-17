#include <stdio.h>
#include <math.h>
#include <stdlib.h>

float circle (void);
float triangle (void);
float rectangle (void);
int dashboard (void);

int main () {
    printf("\n Area Calculator");
    printf("\n 1. Circle \n 2. Triangle \n 3. Rectangle \n 4. Exit");
    printf("\n Choose an operation: ");
    dashboard();
    return 0;
}

float circle (void) {
    float radius, area;
    printf("\n Enter the radius: ");
    scanf("%f", &radius);
    area = 3.41 * pow(radius, 2);
    return area;
}

float triangle (void) {
    float base, height, area;
    printf("\n Enter base then height: ");
    scanf("%f %f", &base, &height);
    area = 0.5 * base * height;
    return area;
}

float rectangle (void) {
    float length, width, area;
    printf("\n Enter length then width: ");
    scanf("%f %f", &length, &width);
    area = length * width;
    return area;
}

int dashboard (void) {
    int choice;
    scanf("%d", &choice);
    if (choice == 1)  printf("\n Area: %.4f", circle());
    else if (choice == 2) printf("\n Area: %.4f", triangle());
    else if (choice == 3) printf("\n Area: %.4f", rectangle());
    else if (choice == 4) exit(1);
    else exit(-1);
    return 0;
}