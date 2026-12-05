/* Project: Student Examination and Grade Management System
 * Using switch statement */
 
 #include <stdio.h>
 #define FULL_MARKS  500
 int main(void)
 {
     // Declare variables
     int choose, hindi, english, maths, science, computer, total_marks;
     float percentage;
     
     printf("Enter the five subject of marks: ");
     scanf("%d %d %d %d %d", &hindi, &english, &maths, &science, &computer);
     
     // Marks Validition Check
     if (hindi < 0 || hindi > 100 ||
        english < 0 || english > 100 ||
        maths < 0 || maths > 100 ||
        science < 0 || science > 100 ||
        computer < 0 || computer > 100)
        {
            printf("Invalid Input");
            return 1;
        }
        
        // Display Student Examination and Grade Management System Menu
        printf("1.Total marks\n");
        printf("2.Percentage\n");
        printf("3.Grade\n ");
        
        // Take the user's choise
        printf("Enter the user choise: ");
        scanf("%d", &choose);
        
        //Grade and total calculation
        total_marks = hindi + english + maths + science + computer;
        percentage = (float)total_marks * 100/FULL_MARKS;
        
        // Perform selected operations
        switch (choose)
        {
            case 1:
            // Total marks
            printf("Total marks: %d", total_marks);
            break;
            
            case 2:
            //percentage
            printf("%.2f", percentage);
            break;
            
            case 3:
            // Grade
            if (percentage >= 90)
            {
                printf("Grade A");
            }
             
            else if (percentage >= 75)
            {
                printf("Grade B");
            }
            
            else if (percentage >= 55)
            { 
                printf("Grade C");
            }
            
            else if (percentage >= 40)
            {
                printf("Grade D");
            }
            
            else
            {
                printf("Fail");
            }
            break;
            
            default :
            printf("Invalid Input");
            break;
            
            }
            
            return 0;
            
 }            
                
            
            
        
     