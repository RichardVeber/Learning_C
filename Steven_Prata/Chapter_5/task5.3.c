#include <stdio.h>
int main(void){
    int days;
    const int days_in_week = 7;
    printf("Введите количество дней: ");
    scanf("%d", &days);
    while (days > 0){
         printf("%d дней составляют %d недели и %d дня.\n", days, ((int) (days/days_in_week)), days % days_in_week );
         printf("Введите следующее количество дней: ");
         scanf("%d", &days);
    }
    return 0;
} 