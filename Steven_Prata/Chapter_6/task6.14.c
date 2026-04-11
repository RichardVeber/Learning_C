#include <stdio.h>
#define VALUE 8

int main(void){
    double a[8], b[8];
    int i;
    double sum = 0;
    printf("Введите 8 значений\n");
    b[0] = 0;
    for (i = 0; i < VALUE; i++){
        scanf("%lf", &a[i]);
        sum += a[i];
        b[i]=sum;
    }
    i=0;
    for (i = 0; i<8; i++){
        printf("%5.1lf", a[i]);
    }
    printf("\n");
    for (i = 0; i<8; i++){
        printf("%5.1lf", b[i]);
    }
    printf("\n");
    return 0;
}