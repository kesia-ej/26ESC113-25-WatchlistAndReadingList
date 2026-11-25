#include <stdio.h>
#include <string.h>

int main()
{
    char title[50][100];
    char type[50][10];
    char searchTitle[100];
    int count = 0;
    int choice, i, found;

    do
    {
        printf("\n===== WATCHLIST AND READING LIST =====\n");
        printf("1. Add Item\n");
        printf("2. View All Items\n");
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
                    scanf("%9s", type[count]);

                    if(strcmp(type[count], "Movie") == 0 ||
                       strcmp(type[count], "Book") == 0)
                    {
                        count++;

                        printf("Item added successfully!\n");
                        printf("Serial Number: %d\n", count);
                    }
                    else
                    {
                        printf("Invalid type! Enter Movie or Book.\n");
                    }
                }
                break;

            case 2:
                // View all items

                if(count == 0)
                {
                    printf("No items found!\n");
                }
                else
                {
                    printf("\n----- ALL ITEMS -----\n");
                    printf("S.No.\tTitle\t\tType\n");

                    for(i = 0; i < count; i++)
                    {
                        printf("%d\t%s\t\t%s\n",
                               i + 1, title[i], type[i]);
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
