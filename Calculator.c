#include <stdio.h>

int main(void){

    int num1 = 0;
    int num2 = 0;
    int total = 0;
    char operator = '\0';

    printf("Type a number:");
    scanf("%d", &num1);

    printf("Type in your second number:");
    scanf("%d", &num2);

    printf("Type in your operator('*' '+' '-' '/'): ");
    scanf(" %c", &operator);

    switch(operator){
case '*':
total = num1 * num2 ;
printf("Total: %d",total);
break;
case '/':
total = num1 / num2;
printf("Total: %d",total);
break;
case '+':
total = num1 + num2;
printf("Total: %d",total);
break;
case '-':
total = num1 - num2;
printf("Total: %d",total);
break;
default:
total = num1 % num2;
printf("Total: %d",total);
break;


    }




}