/* Project: Advanced Menu-Driven Calculator
 * Using switch statement */
 
 #include <stdio.h>
 #include <math.h>
 
 int main(void)
 {
     // Declare variables
     int a, b,choose;
     float num1, num2;
     
     // Display calculator menu
     printf("1.Addition(+)\n");
     printf("2.Subtraction(-)\n");
     printf("3.Multiplication(*)\n");
     printf("4.Division(/)\n");
     printf("5.Modulus(%)\n");
     printf("6.Power(^)\n");
     printf("7.Exit\n");
     
     // Take the user's choise
     printf("Enter your choise: ");
     
     // Validate the menu choise
     if(scanf("%d", &choose) != 1)
     {
         printf("Invalid Input");
         return 1;
     }
     
     // Perform the selected operation
     switch (choose)
     {
         case 1:
         //Addition
         printf("Enter the two numbers: ");
         
         scanf("%f %f", &num1, &num2);
         printf("The Addition Number is: %.2f", num1 + num2);
         break;
         
         case 2:
         //Subtraction
         printf("Enter the two numbers: ");
         
         scanf("%f %f", &num1, &num2);
         printf("The Subtraction number is: %.2f", num1 - num2);
         break;
         
         case 3:
         //Multiplication
         printf("Enter the two numbers: ");
         
         scanf("%f %f", &num1, &num2);
         printf("The Multiplication number is: %.2f", num1 * num2);
         break;
         
         case 4:
         //Division
         printf("Enter the two numbers: ");
         
         scanf("%f %f", &num1, &num2);
         
         if (num2 == 0)
         {
             printf("Undefined value");
         }
         else 
         {
             printf("The Division number is: %.2f", num1 / num2);
         }
         
         break;
         
         case 5:
         //Modulus 
         printf("Enter the two numbers: ");
         scanf("%d %d", &a, &b);
         
         if (b == 0)
         {
             printf("Undefined value");
         }
         else 
         {
             printf("The Modulus number is: %d", a % b);
         }
         break;
         
         case 6:
         //Power calculation using pow()
         printf("Enter the two numbers: ");
         
         scanf("%f %f", &num1, &num2);
         printf("The power number is: %.0f", pow(num1, num2));
         break;
         
         case 7:
         printf("Exiting calculator");
         break;
         
         default :
         printf("Invalid Input");
         break;
         }
         return 0;
         }