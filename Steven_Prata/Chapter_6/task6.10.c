#include <stdio.h> 

int main(void)
{
    int upper_limit, lower_limit;
    printf("Введите нижний и верхний цeлочисленные пределы:");
    scanf("%d %d", &lower_limit, &upper_limit);
    do {
        int sum = 0;
        for(int count = lower_limit; upper_limit >= count; count++){
            sum += (count*count);
        }
        printf("Сумма квадратов целых чисел от %d до %d равна %d\n", lower_limit, upper_limit, sum);
        printf("Введите следующую комбинацию пределов:");
        scanf("%d %d", &lower_limit, &upper_limit);
    } while (lower_limit <= upper_limit);
    
        
    printf("Работа завершена\n");
}