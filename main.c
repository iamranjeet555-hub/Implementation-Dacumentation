#include <stdio.h>
#include <stdlib.h>
#include "project.h"

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== PROJECT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Project Info\n");
        printf("2. Display Project Info\n");
        printf("3. Update Version\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                add_project();
                break;

            case 2:
                display_project();
                break;

            case 3:
                update_version();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
