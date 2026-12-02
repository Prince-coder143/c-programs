/* Project: Working Hours And Overtime Checker
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take Total Working Hours integer as input from the user
     int working_hours;
     
     printf("Enter the total working hours: ");
     scanf("%d", &working_hours);
     
     if (working_hours < 0)
     {
         printf("INVALID HOURS");
     }
     else if (working_hours < 40)
     {
         printf("UNDERWORKED");
     }
     else if (working_hours == 40)
     {
         printf("REGULAR WORKING HOURS");
     }
     else
     {
         printf("OVERTIME");
     }
     return 0;
 }
             
