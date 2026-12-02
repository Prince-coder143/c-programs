/* Project: Electricity bill checker
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take total electricity unit as input from the user
     int electricity, electricity_bill;
     printf("Enter total electricity unit: ");
     scanf("%d", &electricity);
     
     if (electricity < 0)
     {
         printf("invalid electricity input by user");
     }
     else
     {
         if (electricity <= 100)
         {
             electricity_bill = electricity * 2;
         }
         else if(electricity <= 200)
         {
             electricity_bill = electricity * 3;
         }
         else if(electricity <= 300)
         {
             electricity_bill = electricity * 5;
         }
         else
         {
             electricity_bill = electricity * 7;
         }
         printf("The Eletctricity Bill: %d", electricity_bill);
         }
         return 0;
         }                 
