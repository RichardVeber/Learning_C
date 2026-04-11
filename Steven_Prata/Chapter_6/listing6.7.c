// truth.c — какие значения являются истинными?
#include <stdio.h> 
int main (void)
{
    int n = 3; 
    while (n)
        printf ("%2d является истинным", n--) ; 
    printf("%2d является ложным", n) ;
    n = -3 ; 
    while (n)
    printf ("%2d является истинным", n++); 
    printf("%2d является ложным", n) ;
    return 0;
}