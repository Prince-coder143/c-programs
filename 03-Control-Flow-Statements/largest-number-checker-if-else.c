/* Project: Largest of Three Numbers
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take three integers as input from the user
     
     int num1, num2, num3;
     
     printf("Enter three numbers: ");
     scanf("%d %d %d", &num1, &num2, &num3);
     
     if (num1 == num2 && num2 == num3)
     {
         printf("All three numbers are equal");
     }
     
     else if (num1 >= num2 && num1 >= num3)
     {
         if (num1 == num2 || num1 == num3)
         { 
             printf("Largest number is %d (Largest numbers are equal)", num1);
                   
         }
         else
         {
             printf("First number is largest: %d", num1);
         }    
     }    
     else if (num2 >= num1 && num2 >= num3)
     {
         if (num2 == num1 || num2 == num3)
         {
             printf("Largest number is: %d (Largest numbers are equal)", num2);
         }
         else
         {
             printf("Second number is largest: %d", num2);
         }    
     }
     else
     {
         printf("Third number is largest: %d", num3);
     }
     return 0;
}         
                    
