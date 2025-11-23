#include <stdio.h>
#define SIZE 8
int main() {  
    int i;
    int a [SIZE];
    a[0] = 2;
    for(i = 1; i < SIZE; i++){
        a[i] =  a[i-1]*2;
    }
    i = 0;
    do {  
        printf("%d\n", a[i]);  
        i++;  
    } while(i < SIZE);  
    return 0;  
}  