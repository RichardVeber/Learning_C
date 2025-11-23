#include <stdio.h> 
float calculatuon(float first,float second);
int main(void)
{
    float first_num, second_num;
    int a, b;
    printf("Введите первое значение: ");
    a = scanf("%f", &first_num);
    printf("Введите второе значение: ");
    b = scanf("%f", &second_num);
    for(; a = 1, b = 1; ){
        float result = calculatuon(first_num, second_num);
        printf("Результат: %f\n", result);
        printf("Введите первое значение: ");
        a = scanf("%f", &first_num);
        printf("Введите второе значение: ");
        b = scanf("%f", &second_num);
    }
}
float calculatuon(float first,float second){
    return (first-second)/(first*second);
}