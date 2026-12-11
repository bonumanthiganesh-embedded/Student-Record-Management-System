#include <stdio.h>
#include <stdlib.h>
#include "student_record.h"

void stud_del(void)
{
    struct Student *temp;
    struct Student *prev;
    int roll;

    if (head == NULL)
    {
        printf("Student list is empty\n");
        return;
    }

    printf("Enter roll number to delete: ");
    scanf("%d", &roll);

    temp = head;
    prev = NULL;

    // Search for the roll number

    while (temp != NULL)
    {
        if (temp->roll == roll)
            break;

        prev = temp;
        temp = temp->next;
    }

    // Roll number not found
    if (temp == NULL)
    {
        printf("Student with roll number %d not found\n", roll);
        return;
    }
    
     // If deleting first node
    if (prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    free(temp);

    printf("Student deleted successfully\n");
}
