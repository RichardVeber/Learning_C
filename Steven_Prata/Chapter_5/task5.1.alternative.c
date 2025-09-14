//Alternative way to solve the task with only 1 variable
#include <stdio.h>
#define MIN_PER_HOUR 60 // количество секунд в минуте
int main(void){
    int minutes;
    printf("Введите количество минут(ожидается положительное целочисленное значение):\n"); 
    scanf("%d", &minutes) ; // чтение количества секунд
    while (minutes > 0){ 
        printf ("%d минут - это %d часов %d минут.\n", minutes, minutes / MIN_PER_HOUR, minutes % MIN_PER_HOUR);
        printf("Введите следующее значение:\n"); 
        scanf ("%d" , &minutes);
    }
    printf("Вы ввели некорректное значение!\n"); 
    return 0;
}