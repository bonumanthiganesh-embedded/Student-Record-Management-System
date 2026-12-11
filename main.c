#include <stdio.h>
#include "student_record.h"

struct Student *head = NULL;

int main()
{
    char choice;

    while (1)
    {
        printf("\nA. Add D. Delete S. Show M. Modify V. Save T. Sort\n");
        printf("E. Exit\n");

        printf("Enter choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case 'A':
            case 'a':
                printf("Add Students\n");
                stud_add();
                break;
            case 'D':
            case 'd':
                 printf("Delete Students\n");
                stud_del();
                break;
            case 'S':
            case 's':
                printf("Show Record\n");
                stud_show();
                break;
            case 'M':
            case 'm':
                 printf("Modify Record\n");
                stud_mod();
                break;
            case 'V':
 	    case 'v':
                 printf("Save Record\n");
                stud_save();
                  break;
            case 'T':
            case 't':
                 printf("\nSort Record\n");
                stud_sort();
                break;
            case 'E':
            case 'e':
                 printf("Exit programing\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
