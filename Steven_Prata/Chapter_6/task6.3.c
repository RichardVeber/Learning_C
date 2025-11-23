#include <stdio.h> 
#define ROWS 6

int main(void){
    char current_char;
    int row,char_number;
    for(row = 0; row < ROWS; row++)
    {
        for( current_char = 'F'; current_char >= 'F'-row; current_char--)
        {
            printf("%c",current_char);
        }
        printf("\n");
    }
    return 0;
}