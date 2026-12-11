#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student_record.h"

void stud_save(void)
{
    FILE *fp;
    struct Student *temp = head;

    fp = fopen("student.dat", "w");

    if (fp == NULL)
    {
        printf("File opening failed\n");
        return;
    }

    while (temp != NULL)
    {
        fprintf(fp,"roll%d\n",temp->roll);
        fprintf(fp,"name%s\n",temp->name);
        fprintf(fp,"percentage%f\n",temp->percentage);

        temp = temp->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}

void stud_load(void)
{
    FILE *fp;
    struct Student *newnode, *temp;
    int roll;
    char name[50];
    float percentage;
     fp = fopen("student.dat", "r");

    if (fp == NULL)
    {
        return;
    }

    while (fread(&roll, sizeof(int), 1, fp) == 1)
    {
        if (fread(name, sizeof(name), 1, fp) != 1)
            break;

        if (fread(&percentage, sizeof(float), 1, fp) != 1)
            break;

        newnode = malloc(sizeof(struct Student));

        if (newnode == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        newnode->roll = roll;
        strcpy(newnode->name, name);
        newnode->percentage = percentage;
        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;
         
            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    fclose(fp);
    printf("Records loaded successfully\n");
}


