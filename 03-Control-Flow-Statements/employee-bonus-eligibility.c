/* Project: Employee Bonus Eligibility 
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take a service years and salary as input from the user
     int service_year, salary;
     float bonus, final_salary;
     
     printf("Enter service year and salary: ");
     scanf("%d %d", &service_year, &salary);
     
     if (service_year < 0 || salary < 0)
     {   
         printf("Invalid Input ");
     }
     else if (service_year < 5)
     {
         printf("The employee is not eligible for a bonus");
     }
     else 
     {
         bonus = (float)salary * 10/100;
         final_salary = salary + bonus;
         printf("The employee year of service: %d\n", service_year);
         printf("The employee salary: %d\n", salary);
         printf("The employee bonus: %.2f\n", bonus);
         printf("Final salary is: %.2f", final_salary);
     }
          return 0;
 }   
