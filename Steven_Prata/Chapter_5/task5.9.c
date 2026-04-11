#include <stdio.h>
void Temperatures(double temp1);
int main (void){
    float temp_F;
    printf("Введите значение температуры по Фаренгейту: ");
    int d = scanf("%f", &temp_F);//проверяем цифру или букву введет пользователь. Если цифру то d будет равен 1
    while (d == 1)
    {
       Temperatures(temp_F); 
       printf("Введите значение температуры по Фаренгейту: ");
       int d = scanf("%lf", &temp_F);
    }
    return 0; 
}
void Temperatures(double temp1){
    const double a = 273.16; //мы должны добавить это значение к Цельсиям, чтобы получить Кельвины
    const double b = 0.5555; //мы должны умножить значение на значение в скобках, чтобы получить Цельсии
    const double c = 32; //мы должны вычесть это значение перед тем как умножить, чтобы получить Цельсии
    double temp_C, temp_K;
    temp_C = b * (temp1 - c);
    temp_K = temp_C + a;
    printf("%.2f Фаренгейт = %.2f Цельсий = %.2f Кельвинов\n", temp1,temp_C,temp_K);
}