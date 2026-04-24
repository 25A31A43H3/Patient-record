#include <stdio.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

int main() {
    struct Patient p[100];
    int n = 0, choice, i, searchId, found;

    do {
        printf("\n--- Hospital Patient Record System ---\n");
        printf("1. Add Patient Record\n");
        printf("2. Display All Patient Records\n");
        printf("3. Search Patient by ID\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("\nEnter Patient ID: ");
            scanf("%d", &p[n].id);

            printf("Enter Patient Name: ");
            scanf(" %[^\n]", p[n].name);

            printf("Enter Age: ");
            scanf("%d", &p[n].age);

            printf("Enter Disease: ");
            scanf(" %[^\n]", p[n].disease);

            n++;
            printf("\nPatient record added successfully!\n");
            break;

        case 2:
            if (n == 0) {
                printf("\nNo patient records available.\n");
            } else {
                printf("\n--- Patient Records ---\n");
                for (i = 0; i < n; i++) {
                    printf("\nPatient %d\n", i + 1);
                    printf("ID      : %d\n", p[i].id);
                    printf("Name    : %s\n", p[i].name);
                    printf("Age     : %d\n", p[i].age);
                    printf("Disease : %s\n", p[i].disease);
                }
            }
            break;

        case 3:
            printf("\nEnter Patient ID to search: ");
            scanf("%d", &searchId);
            found = 0;

            for (i = 0; i < n; i++) {
                if (p[i].id == searchId) {
                    printf("\nPatient Found!\n");
                    printf("ID      : %d\n", p[i].id);
                    printf("Name    : %s\n", p[i].name);
                    printf("Age     : %d\n", p[i].age);
                    printf("Disease : %s\n", p[i].disease);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("\nPatient with ID %d not found.\n", searchId);
            }
            break;

        case 4:
            printf("\nExiting program. Thank you!\n");
            break;

        default:
            printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}