/*
 * main.c
 * Student Management System - entry point.
 * Shows the main menu and calls the right function for each choice.
 */

#include <stdio.h>
#include "student.h"
#include "input.h"

/* Prints the list of options the user can choose from */
void print_menu(void)
{
    printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
    printf("1. Add a student\n");
    printf("2. List all students\n");
    printf("3. Search students\n");
    printf("4. Filter students\n");
    printf("5. Edit a student\n");
    printf("6. Delete a student\n");
    printf("7. Sort students\n");
    printf("8. Show number of students\n");
    printf("0. Exit\n");
}

int main(void)
{
    int choice;

    do {
        print_menu();
        choice = read_int("Your choice: ", 0, 8);

        switch (choice) {
            case 1: printf("Add: not ready yet\n");    break;
            case 2: printf("List: not ready yet\n");   break;
            case 3: printf("Search: not ready yet\n"); break;
            case 4: printf("Filter: not ready yet\n"); break;
            case 5: printf("Edit: not ready yet\n");   break;
            case 6: printf("Delete: not ready yet\n"); break;
            case 7: printf("Sort: not ready yet\n");   break;
            case 8: printf("Count: not ready yet\n");  break;
            case 0: printf("Goodbye!\n");              break;
            default: printf("Invalid choice, try again.\n");
        }
    } while (choice != 0);

    return 0;
}