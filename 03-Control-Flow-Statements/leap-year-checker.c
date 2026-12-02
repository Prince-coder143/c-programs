/* Project: Leap Years Checker
 * Using if - else conditional statement */

#include <stdio.h>

int main(void)
{
    //Take a year integer as input from the user

    int year;

    printf("Enter the year: ");
    scanf("%d", &year);

    if (year % 100 == 0)
    {
        if (year % 400 == 0)
        {
            printf("%d is a Leap Year", year);
        }
        else
        {
            printf("%d is a Not Leap Year", year);
        }
    }
    else
    {
        if (year % 4 == 0)
        {
            printf("%d is a Leap Year", year);
        }
        else
        {
            printf("%d is a Not Leap Year", year);
        }
    }
    return 0;
}
