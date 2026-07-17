#include <stdio.h>

int main()
{
 float celsius,fahrenheit;
 printf("Digite a temperatura em graus Celsius\n");
 scanf("%f",&celsius);
 fahrenheit= (celsius*(9.0/5.0)+32.0);
 printf("A temperatura convertida eh: %f", fahrenheit);
}