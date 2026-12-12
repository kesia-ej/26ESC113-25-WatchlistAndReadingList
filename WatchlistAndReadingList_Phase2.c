#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char title[50][100];
    char type[50][10];
    char status[50][12];
    char typeInput[10];
    char searchTitle[100];

    int count = 0;
    int choice, i, found;
    int statusChoice, viewChoice;
    int match;

    do
    {
        printf("\n===== WATCHLIST AND READING LIST =====\n");
        printf("1. Add Item\n");
        printf("2. View Items\n");
        printf("3. Search Item by Title\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                // Add a new item
                if(count >= 50)
                {
                    printf("List is full!\n");
                }
                else
                {
                    printf("Enter item title: ");
                    scanf(" %99[^\n]", title[count]);

                    printf("Enter type (Movie/Book): ");
                    scanf("%9s", typeInput);

                    // Convert the entered type to lowercase
                    for(i = 0; typeInput[i] != '\0'; i++)
                    {
                        typeInput[i] =
                            tolower((unsigned char)typeInput[i]);
                    }

                    // Accept Movie or Book in any letter case
                    if(strcmp(typeInput, "movie") == 0)
                    {
                        strcpy(type[count], "Movie");
                    }
                    else if(strcmp(typeInput, "book") == 0)
                    {
                        strcpy(type[count], "Book");
                    }
                    else
                    {
                        printf("Invalid type! Enter Movie or Book.\n");
                        break;
                    }

                    printf("\nSelect Status:\n");
                    printf("1. To watch\n");
                    printf("2. Finished\n");
                    printf("Enter status choice: ");
                    scanf("%d", &statusChoice);

                    if(statusChoice == 1)
                    {
                        strcpy(status[count], "To watch");
                    }
                    else if(statusChoice == 2)
                    {
                        strcpy(status[count], "Finished");
                    }
                    else
                    {
                        printf("Invalid status choice!\n");
                        break;
                    }

                    count++;

                    printf("Item added successfully!\n");
                    printf("Serial Number: %d\n", count);
                }
                break;

            case 2:
                // View all items or filter by type
                if(count == 0)
                {
                    printf("No items found!\n");
                }
                else
                {
                    printf("\n===== VIEW ITEMS =====\n");
                    printf("1. View All Items\n");
                    printf("2. View Movies Only\n");
                    printf("3. View Books Only\n");
                    printf("Enter your choice: ");
                    scanf("%d", &viewChoice);

                    if(viewChoice < 1 || viewChoice > 3)
                    {
                        printf("Invalid choice!\n");
                        break;
                    }

                    printf("\n%-6s %-30s %-10s %-12s\n",
                           "S.No.", "Title", "Type", "Status");

                    found = 0;

                    for(i = 0; i < count; i++)
                    {
                        match = 0;

                        if(viewChoice == 1)
                        {
                            match = 1;
                        }
                        else if(viewChoice == 2 &&
                                strcmp(type[i], "Movie") == 0)
                        {
                            match = 1;
                        }
                        else if(viewChoice == 3 &&
                                strcmp(type[i], "Book") == 0)
                        {
                            match = 1;
                        }

                        if(match == 1)
                        {
                            printf("%-6d %-30s %-10s %-12s\n",
                                   i + 1, title[i], type[i], status[i]);
                            found = 1;
                        }
                    }

                    if(found == 0)
                    {
                        printf("No items available in this category!\n");
                    }
                }
                break;

            case 3:
                // Search item by title
                if(count == 0)
                {
                    printf("No items available to search!\n");
                }
                else
                {
                    printf("Enter title to search: ");
                    scanf(" %99[^\n]", searchTitle);

                    found = 0;

                    for(i = 0; i < count; i++)
                    {
                        if(strcmp(title[i], searchTitle) == 0)
                        {
                            printf("\nItem Found!\n");
                            printf("S.No.: %d\n", i + 1);
                            printf("Title: %s\n", title[i]);
                            printf("Type: %s\n", type[i]);
                            printf("Status: %s\n", status[i]);

                            found = 1;
                        }
                    }

                    if(found == 0)
                    {
                        printf("Item not found!\n");
                    }
                }
                break;

            case 4:
                printf("Thank you for using the program!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}
