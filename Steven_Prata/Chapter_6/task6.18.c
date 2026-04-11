 #include <stdio.h>
#define VALUE 8
 int main(void){
       int friends = 5;
       int i;
       for (i = 1; (friends - i)*2 < 150; i++)
              {
              friends = (friends - i)*2;
              printf("Конец %dой недели - %d друзей\n", i, friends);
              }
       return 0;
 }