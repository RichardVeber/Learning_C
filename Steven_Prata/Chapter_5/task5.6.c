#include <stdio.h>
int main (void){
    int count, sum, limit, square; 
    count = 0; 
    sum = 0;
    printf("Программа складывает квадраты всех чисел в диапозоне от 0 до указанного вами значения.\n\n"); 
    printf("Введите значение для расчета: "); 
    scanf("%d", &limit);
    while (count++ < limit){
        square = count*count;
        sum = sum + square; 
    }
    printf("sum = %d\n", sum); 
    return 0; 
}