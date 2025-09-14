#include <stdio.h>
#define centimeters_in_one_inch 2.54f
#define centimeters_in_one_foot 30.54f
int main(void){
    float height;
    printf("Введите высоту в сантиметрах(<=О для выхода из программы): ");
    scanf("%f", &height);
    while (height > 0){
         printf("%.1f см = %d футов, %.1f дюймов\n",height, ((int)(height/centimeters_in_one_foot)), height/centimeters_in_one_inch);
         printf("Введите высоту в сантиметрах(<=О для выхода из программы): ");
         scanf("%f", &height);
    }
    return 0;
} 