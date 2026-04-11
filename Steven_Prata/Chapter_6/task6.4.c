#include <stdio.h> 
#define ROWS 6

int main(void){
    char current_char = 'A';
    int row, char_number;
    for(row = 0, current_char = current_char + row; row < ROWS; row++)
    {
        for(char_number = 0; char_number <= row; current_char++, char_number++)
        {
            printf("%c",current_char);
        }
        printf("\n");
    }
    return 0;
}
