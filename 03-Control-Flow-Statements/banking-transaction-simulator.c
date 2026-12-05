/* Project: Banking Transaction Simulator
 * Using switch statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     //Declear Variables
     int choose;
     float balance = 10000.00;
     float deposit_amount;
     float withdrawal_amount;
     
     //Display Banking Transaction simulator menu
     printf("1.current balance\n");
     printf("2.Deposit balance\n");
     printf("3.Withdrawal balance\n");
     printf("4.Exiting the banking system\n");
     
     // Take the user's choice
     printf("Enter the user choise: ");
     scanf("%d", &choose);
     
     // Perform the selected operation
     switch (choose)
     {
         case 1:
         printf("The account balance: %.2f", balance);
         break;
         
         case 2:
         printf("Enter deposit money: ");
         scanf("%f", &deposit_amount);
         if (deposit_amount <= 0 )
         {
             printf("Invalid Input");
         }
         else
         {
             balance = balance + deposit_amount;
             printf("The account balance: %.2f", balance);
         }
         
         break;
         
         case 3:
         printf("Enter Withdrawal amount: ");
         scanf("%f", &withdrawal_amount);
         if (withdrawal_amount <= 0 || withdrawal_amount > balance)
         {
             printf("Invalid input");
         }
         else 
         {
             balance = balance - withdrawal_amount;
             printf("Current balance: %.2f", balance);
         }
         break;
         
         case 4:
         printf("Exiting Banking system");
         break;
         
         default :
         printf("Invalid choice");
         break;
     }
     return 0;
 }        