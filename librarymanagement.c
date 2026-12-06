#include <stdio.h>

int main() {
    int id[50], issued[50];
    char name[50][50];
    int count = 0, choice, search, i;

    while (1) {
        printf("\n===== LIBRARY SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Show Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count >= 50) {
                printf("Library is full!\n");
                continue;
            }

            printf("Enter Book ID: ");
            scanf("%d", &id[count]);

            printf("Enter Book Name: ");
            scanf(" %49[^\n]", name[count]);

            issued[count] = 0;
            count++;

            printf("Book Added Successfully!\n");
        }

        else if (choice == 2) {
            for (i = 0; i < count; i++) {
                printf("\nID: %d\n", id[i]);
                printf("Name: %s\n", name[i]);
                printf("Status: %s\n",
                    issued[i] ? "Issued" : "Available");
            }

            if (count == 0)
                printf("No Books Available!\n");
        }

        else if (choice == 3) {
            printf("Enter Book ID: ");
            scanf("%d", &search);

            for (i = 0; i < count; i++) {
                if (id[i] == search) {
                    printf("Book Found: %s\n", name[i]);
                    break;
                }
            }

            if (i == count)
                printf("Book Not Found!\n");
        }

        else if (choice == 4) {
            printf("Enter Book ID: ");
            scanf("%d", &search);

            for (i = 0; i < count; i++) {
                if (id[i] == search) {
                    if (issued[i] == 0) {
                        issued[i] = 1;
                        printf("Book Issued Successfully!\n");
                    } else {
                        printf("Book Already Issued!\n");
                    }
                    break;
                }
            }

            if (i == count)
                printf("Book Not Found!\n");
        }

        else if (choice == 5) {
            printf("Thank You!\n");
            break;
        }

        else {
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}