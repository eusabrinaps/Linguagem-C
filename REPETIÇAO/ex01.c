/*Faça	um	programa	em	C	que	mostre	a	 tabuada	do	número	5.	 (considerar	
tabuada	do		número	1	ao	10).*/

#include <stdio.h>

int main(){
    int num, tab = 5;

    printf("TABUADA DO %d\n", tab);
    for (num = 1; num <= 10; num++)
    {
        printf("%d X %d = %d\n", tab, num, tab * num);
    }

}