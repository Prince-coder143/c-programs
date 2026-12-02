/* Project: Triangle Validity Checker
 * Using if-else conditional statement */
 
 #include <stdio.h>
 
 int main(void)
 {
     // Take three sides of triangle as input from the user
     float first_side, second_side, third_side;
     
     printf("Enter the value of three side of triangle: ");
     scanf("%f %f %f", &first_side, &second_side, &third_side);
     
     if (first_side <= 0 || second_side <= 0 || third_side <= 0)
     {
         printf("Invalid Input");
     }
     else if (first_side + second_side > third_side &&
              first_side + third_side > second_side &&
              second_side + third_side > first_side)
     {
         printf("Valid Triangle");
     }
     else
     {
         printf("Invalid Triangle");
     } 
      return 0;
 }            
