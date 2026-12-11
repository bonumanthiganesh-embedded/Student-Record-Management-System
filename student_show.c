#include <stdio.h>
#include "student_record.h"

void stud_show(void)
{
    struct Student *temp;

    if (head == NULL)
    {
        printf("Student list is empty\n");
        return;
    }

    printf("\n============================================\n");
    printf("Roll\tName\t\t\tPercentage\n");
    printf("============================================\n");

    temp = head;

    while (temp != NULL)
    {
        printf("%d\t%-20s\t%.2f\n",
               temp->roll,
               temp->name,
               temp->percentage);

        temp = temp->next;
    }

    printf("============================================\n");
}

