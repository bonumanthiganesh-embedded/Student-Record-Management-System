#include <stdio.h>
#include <stdlib.h>
#include "student_record.h"

void stud_add(void)
{
    struct Student *newnode;
    struct Student *temp;
    int roll = 1;

    // Allocate memory for new node
    newnode = malloc(sizeof(struct Student));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    // Find the smallest available roll number

    while (1)
    {
        temp = head;

        while (temp != NULL)
        {
            if (temp->roll == roll)
                break;

            temp = temp->next;
        }

        if (temp == NULL)
            break;

        roll++;
    }

    newnode->roll = roll;
    // Read student name
    printf("Enter student name: ");
    scanf(" %49[^\n]", newnode->name);

    // Read percentage
    printf("Enter percentage: ");
    scanf("%f", &newnode->percentage);

    newnode->next = NULL;

    // If list is empty
    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        // Go to last node
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nStudent added successfully\n");
    printf("Roll Number : %d\n", newnode->roll);
}
