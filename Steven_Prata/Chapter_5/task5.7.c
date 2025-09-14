#include <stdio.h>
void cube(float n);
int main (void){
    float number;
    printf("Программа вычисляет куб числа.\nВведите число: ");
    scanf("%f", &number);
    cube(number);
    return 0; 
}
void cube(float n){
    float cube_n = n*n*n;
    printf("Куб %.1f равен %.1f\n", n, cube_n);
}