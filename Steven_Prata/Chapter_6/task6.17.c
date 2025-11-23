 #include <stdio.h>
#define VALUE 8
 int main(void){
 double amount = 1000000; 
 int i;
 for (i = 0; amount > 0; i++)
        {
        amount -= 100000;
        amount += (amount/100)*8;
        }
 printf("%d лет\n", i);
 return 0;
 }