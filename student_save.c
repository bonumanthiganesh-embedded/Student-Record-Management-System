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
        fprintf(fp, "Roll no: %d\n", temp->roll);
        fprintf(fp, "Name: %s\n", temp->name);
        fprintf(fp, "Percentage: %.2f\n", temp->percentage);

        temp = temp->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}

void stud_load(void)
{
    FILE *fp;
    struct Student *newnode, *temp;
    char line[100];

    int roll;
    char name[50];
    
     int roll;
    char name[50];
    float percentage;

    fp = fopen("student.dat", "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (sscanf(line, "roll %d", &roll) != 1)
            continue;

        if (fgets(line, sizeof(line), fp) == NULL || sscanf(line, "name %49[^\n]", name) != 1)
            break;

        if (fgets(line, sizeof(line), fp) == NULL || sscanf(line, "percentage %f", &percentage) != 1)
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