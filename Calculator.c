#include <stdio.h>

int main(void){

    int num1 = 0;
    //First number
    int num2 = 0;
    //Second number
    int total = 0;
    char operator = '\0';
    //Operator user will use to make arithmetic operations


    //User input section
    printf("Type a number:");
    scanf("%d", &num1);

    printf("Type in your second number:");
    scanf("%d", &num2);

    printf("Type in your operator('*' '+' '-' '/'): ");
    scanf(" %c", &operator);


    //simple switch to give different results depending on the operator
    //It also prints the total/result
    switch(operator){
case '*':
    //Multiply
total = num1 * num2 ;
printf("Total: %d",total);
break;
case '/':
    //divide
total = num1 / num2;
printf("Total: %d",total);
break;
case '+':
    //addition
total = num1 + num2;
printf("Total: %d",total);
break;
case '-':
    //subtraction
total = num1 - num2;
printf("Total: %d",total);
break;
default:
    //modulo
total = num1 % num2;
printf("Total: %d",total);
break;


    }




}
