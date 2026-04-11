#include <stdio.h> 
#include <string.h>

int main(void){
    char word[20];
    int i;
    scanf("%s", word);
    for(i = strlen(word); i>=0; i-- ){
        printf("%c\n", word[i]);
    }
    return 0;
}