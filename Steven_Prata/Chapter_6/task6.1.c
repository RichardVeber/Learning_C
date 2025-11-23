#include <stdio.h> 
#define SIZE 26

int main(void){
    char alphabet[SIZE];
    int i;
    for(i = 0; i < SIZE; i++)
    {
        alphabet[i] = 'a' + i;
        printf("%c\n", alphabet[i]);
    }
    return 0;
}