// power.c -- возводит числа в целые степени 
#include <stdio.h>
double power(double n, int р); // прототип ANSI
int main(void) {
    double х = 1, xpow = 1; 
    int ехр;
    printf("Введите число и положительную целую степень,") ;
    printf (" в к о т о р у ю \n число будет возведено. Для завершения программы");
    printf ("введите q.\n");
    while (scanf("%1f%d", &х, &ехр) == 2){
        xpow = power(x, exp);
        printf ("%.3g в степени %d равно %.5g\n", х, ехр, xpow);
        printf("Введите следующую пару чисел или q для завершения.\n");
    }
    printf("Надеемся, что вы оценили это упражнение -- до свидания!\n"); 
    return 0;
}
double power (double n, int р) { // определение функции
    double pow = 1; 
    int i;
    for (i =1; i <= р; i++) 
        pow *= n;
    return pow;
}
// power.c -- возводит числа в целые степени 
#include <stdio.h>
double power(double n, int р); // прототип ANSI
int main(void) {
    double х = 1, xpow = 1; 
    int ехр;
    printf("Введите число и положительную целую степень,") ;
    printf ("вкоторую \n число будет возведено. Для завершения программы");
    printf ("введите q.\n");
    while (scanf("%1f%d", &х, &ехр) == 2){
        xpow = power(x, exp);
        printf ("%.3g в степени %d равно %.5g\n", х, ехр, xpow);
        printf("Введите следующую пару чисел или q для завершения.\n");
    }
    printf("Надеемся, что вы оценили это упражнение -- до свидания!\n"); 
    return 0;
}
double power (double n, int р) { // определение функции
    double pow = 1; 
    int i;
    for (i =1; i <= р; i++) 
        pow *= n;
    return pow;
}