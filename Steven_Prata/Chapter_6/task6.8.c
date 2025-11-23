#include <stdio.h> 
#include <string.h>

int main(void)
{
    float first_num, second_num;
    int a, b;
    a = scanf("%f", &first_num);
    b = scanf("%f", &second_num);
    for(; a = 1, b = 1; ){
        printf("%f", (first_num-second_num)/(first_num*second_num));
        a = scanf("%f", &first_num);
        b = scanf("%f", &second_num);
    }
}