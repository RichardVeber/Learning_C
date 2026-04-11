#include <stdio.h>
#define MIN_PER_HOUR 60 // количество секунд в минуте
int main(void){
    int min, hours, left;
    printf("Введите количество минут:\n"); 
    scanf("%d", &min) ; // чтение количества секунд
    while (min > 0){
        hours = min / MIN_PER_HOUR;
        left = min % MIN_PER_HOUR; 
        printf ("%d минут - это %d часов %d минут.\n", min, hours, left);
        printf("Введите следующее значение:\n"); 
        scanf ("%d" , &min);
    }
    printf("Вы ввели некорректное значение!\n"); 
    return 0;
}