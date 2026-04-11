 #include <stdio.h>

 int main(void)
 {

 float first_sum, second_sum;
 float i;
 float sign = 1;

 printf("Введите необходимое количество элементов последовательностей: \n");
 scanf ("%f", &i);
 while (i > 0)
        {
        first_sum = 0; second_sum = 0; 
        for (float current_num = 1; current_num<=i; current_num++)
                {
                first_sum += 1/current_num;
                second_sum +=(1/current_num)*sign;
                sign= -sign;
                }
     printf("Сумма %.0f элементов первой последовательности равна %f\n", i, first_sum);
     printf("Сумма %.0f элементов второй последовательности равна %f\n", i, second_sum);
     printf("Введите другое количество элементов последовательностей: \n");
     scanf ("%f", &i);
        }
 return 0;
 }