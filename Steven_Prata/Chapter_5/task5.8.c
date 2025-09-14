#include <stdio.h>
int main (void){
    int operand_1 , operand_2, a;
    printf("Эта программа вычисляет результаты деления по модулю.\n");
    printf("Введите целое число, которое будет служить вторым операндом:");
    scanf("%d", &operand_2);
    printf("\nТеперь введите первый операнд: ");
    scanf("%d", &operand_1);
    while (operand_1 > 0){
        a = operand_1 % operand_2;
        printf("%d %% %d = %d ", operand_1, operand_2,a);
        printf("Введите следующее число для первого операнда: ");
        scanf("%d", &operand_1);
    }
    
    return 0; 
}
