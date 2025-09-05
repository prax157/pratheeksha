#include <stdio.h>
int main()
{
    int a = 5;
    int x = --a + a++ ;
    printf("New value of a is %d ",x);
}