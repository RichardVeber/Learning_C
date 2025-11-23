#include <stdio.h>
#include <string.h>
#define SIZE 255

int main(void){
    char a[SIZE];
    int i = 0;
    printf("Введите любое количество элементов массива до 255:");
    do{
        scanf("%c", &a[i]);
        i++;
    }while(a[i-1] != '\n');
    while(i>=0){
        printf("%c", a[i-2]);
        i--;
    }
    printf("\n");
    return 0;
}