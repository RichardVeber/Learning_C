 #include <stdio.h>
#define VALUE 8
 int main(void){
 double Deydra_sum = 100; 
 double Dafna_sum = 100;
 int i;
 for (i = 0; Deydra_sum <= Dafna_sum; i++)
        {
        Dafna_sum += 10;
        Deydra_sum += (Deydra_sum/100)*5;
        }
 printf("%d лет\n", i);
 return 0;
 }