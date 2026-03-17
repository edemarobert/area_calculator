#include <stdio.h>
#include <math.h>
#include <stdlib.h>

float circle (float radius);
float triangle (float base, float height);
float rectangle (float length, float width);
int dashboard(int choice);

int main () {
    int choice;
    printf("\n Area Calculator");
    printf("\n 1. Circle \n 2. Triangle \n 3. Rectangle \n 4. Exit");
    printf("\n Enter operation: ");
    scanf("%d", &choice);
    dashboard(choice);
    return 0;
}

float circle (float radius) {
    float area;
    area = 3.41 * pow(radius, 2);
    return area;
}

float triangle (float base, float height) {
    float area;
    area = 0.5 * base * height;
    return area;
}

float rectangle (float length, float width) {
    float area;
    area = length * width;
    return area;
}

int dashboard (int choice) {
   if (choice == 1) {
    float r, x;
    printf("\n Enter the radius");
    scanf("%f", &r);
    x = circle(r);
    printf("\n Area: %.4f", x);
   }
   else if (choice == 2) {
    float b, h, x;
    printf("\n Enter base then height: ");
    scanf("%f %f", &b, &h);
    x = triangle(b, h);
    printf ("\n Area: %.4f", x);
   }
   else if (choice == 3) {
    float l, w, x;
    printf("\n Enter length then width: ");
    scanf("%f %f", &l, &w);
    x = rectangle(l, w);
    printf ("\n Area: %.4f", x);
   }
   else if (choice == 4) exit(1);
   else exit(-1);
   return 0;
}