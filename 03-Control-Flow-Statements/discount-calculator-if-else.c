/* Project: discount calculator
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take price and discount rate as input form the user
     float price, discount, discount_rate, final_price;
     
     printf("Enter the value of price and discount rate: ");
     scanf("%f", &price);
     
     if (price <= 0)
     {
         printf("invalid input");
     }
     else 
     {
     if (price > 0 && price <= 999)
     {
         discount_rate = 0;
     }
     else if (price >= 1000 && price <= 4999)
     {
         discount_rate = 5;
     }
     else if (price >= 5000 && price <= 9999)
     {
         discount_rate = 10;
     } 
     else
     {
         discount_rate = 15;
     }
     discount = price * discount_rate/100;
     
     final_price = price - discount;
     
     printf("Original price:%.2f\n", price);
     
     printf("Discount %.2f\n", discount);
     
     printf("Final price: %.2f\n", final_price);
     }
     
     return 0;
 }    
         
