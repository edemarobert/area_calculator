#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void circle (float radius);
void triangle (float base, float height);
void rectangle(float length, float width);
void dashboard (int choice);

int main () {
    int c;
    printf("\n Area Calculator");
    printf("\n 1. Circle \n 2. Triangle \n 3. Rectangle \n 4. Exit");
    printf("\n Choose an operation: ");
    scanf("%d", &c);
    dashboard(c);
    return 0;
}

void circle (float radius) {
    float area;
    area = 3.41 * pow(radius, 2);
    printf("\n Area: %.4f", area);
}

void triangle (float base, float height) {
    float area;
    area = 0.5 * base * height;
    printf("\n Area: %.4f", area);
}

void rectangle (float length, float width) {
    float area;
    area = length * width;
    printf("\n Area: %.4f", area);
}

void dashboard (int choice) {
    if (choice == 1) {
        float r;
        printf("\n Enter radius: ");
        scanf("%f", &r);
        circle(r);
    }
    else if (choice == 2) {
        float b, h;
        printf("\n Enter base then height: ");
        scanf("%f %f", &b, &h);
        triangle(b, h);
    }
    else if (choice == 3) {
        float l, w;
        printf("\n Enter length then width: ");
        scanf("%f %f", &l, &w);
        rectangle(l, w);
    }
    else if (choice == 4) exit(1);
    else exit(-1);
    
}