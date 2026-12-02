/* Project: Simple Calculator
 * Using if - else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take two numbers and one operator as input from the user
     float num1, num2, result;
     char op;
     
     printf("Enter the value of 1st number: ");
     scanf("%f", &num1);
     
     printf("Enter the value of 2nd number: ");
     scanf("%f", &num2);
     
     printf("Enter the operator: ");
     scanf(" %c", &op);
     
     if (op == '+')
     {
         printf("Result: %.2f", num1 + num2);
     }
     else if (op == '-')
     {
         printf("Result: %.2f", num1 - num2);
     }
     else if (op == '*')
     {
         printf("Result: %.2f", num1 * num2);
     }
     else if (op == '/')
     {
         if (num2 == 0)
         {
             printf("invalid input");
         }
         else
         {
             printf("Result: %.2f", num1 / num2);
         }    
     }
     else 
     {
         printf("invalid operator");
     }
     return 0;
 }        
