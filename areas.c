#include <stdio.h>
int main()
{
    float SIDE, BASE, HEIGHT, Sarea, Tarea;
    printf("Enter the side of the square: ");
    scanf("%f", &SIDE);
    Sarea = SIDE * SIDE;
    printf("Area of the square: %.1f\n", Sarea);

    printf("Enter the base and height of the triangle: ");
    scanf("%f %f", &BASE, &HEIGHT);
    Tarea = (BASE * HEIGHT) / 2;
    printf("Area of the triangle: %.1f\n", Tarea);
    return 0;
}