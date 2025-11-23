#include <stdio.h>

int main(void){
    int lower_number,  upper_limit;
    printf("Введите нижний предел таблицы: ");
    scanf("%d", &lower_number);
    printf("Введите верхний предел таблицы: ");
    scanf("%d", &upper_limit);
    printf("число:   квадрат:     куб: \n");
    for(;upper_limit >= lower_number; lower_number++){
        printf("%-9d",lower_number);
        printf(" %-9d",lower_number * lower_number);
        printf("  %-9d",lower_number * lower_number * lower_number);
        printf("\n");
    }
    return 0;
}
//Сделать нормальное выравнивание