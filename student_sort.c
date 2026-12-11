#include <stdio.h>
#include <string.h>
#include "student_record.h"

void stud_sort(void)
{
    struct Student *temp, *nextnode;

    int roll;
    char name[50];
    float percentage;
    char ch;

    if (head == NULL || head->next == NULL)
    {
        printf("Not enough records to sort\n");
        return;
    }

    printf("\nN - Sort by Name\n");
    printf("P - Sort by Percentage\n");

    printf("Enter your choice: ");
    scanf(" %c", &ch);

    for (temp = head; temp->next != NULL; temp = temp->next)
    {
        for (nextnode = temp->next;
             nextnode != NULL;
             nextnode = nextnode->next)
        {
            int swap = 0;

            switch (ch)
            {
                case 'N':
                case 'n':
                    if (strcmp(temp->name, nextnode->name) > 0)
                        swap = 1;
			 break;

                case 'P':
                case 'p':
                    if (temp->percentage > nextnode->percentage)
                        swap = 1;
                    break;

                default:
                    printf("Invalid choice\n");
                    return;
            }

            if (swap)
            {
                roll = temp->roll;
                temp->roll = nextnode->roll;
                nextnode->roll = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, nextnode->name);
                strcpy(nextnode->name, name);

                percentage = temp->percentage;
                temp->percentage = nextnode->percentage;
                nextnode->percentage = percentage;
            }
        }
    }

    printf("Records sorted successfully\n");
}
