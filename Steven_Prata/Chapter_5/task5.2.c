#include <stdio.h>
#define RANGE 10 //диапазон выводимых значений
int main(void){
    int from, to;
    printf("Введите число: ");  
    scanf("%d", &from);
    to = from+RANGE;
    while (from <= to){
        printf("%d\n",from++); 
    }
    return 0;
} 