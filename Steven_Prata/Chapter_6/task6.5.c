#include <stdio.h> 

int main(void){
     char input_letter, start_char, current_char;
     int max_line, line,spaсe, increase, decrease;
     printf("Введите заглавную букву(англ. алфавита):\n");
     scanf("%c", &input_letter);
     for(line = 1, max_line = input_letter - 'A' + 1, start_char = 64; line<=max_line; line++, start_char++){
          for(spaсe = 0; spaсe < max_line  - line; spaсe++){
               printf(" ");
          }
          for(increase = 0; increase < line; increase++ ){
               printf("%c",'A'+increase);
          }
          for( current_char = start_char; current_char >= 'A'; current_char--){
               printf("%c",current_char);
          } 
          printf("\n");
     }
     return 0;
}
//Изменить имя переменной line на row 
//Каждой заведенной переменной добавить коментарий зачем она в программе
//Переписать программу используя 2 переменных int
// char ch;    //введенный символ