// contact management system
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Contact {
    char name[50];
    char phone[20];
    char email[50];
};

void addContact(struct Contact contacts[], int *count);
void displayContacts(struct Contact contacts[], int count);
void searchContact(struct Contact contacts[], int count);
void deleteContact(struct Contact contacts[], int *count);
void updateContact(struct Contact contacts[], int count);

int main() {
    struct Contact contacts[MAX];
    int count = 0;
    int choice;

    while (1) {
        printf("\n====== CRM Contact Management System ======\n");
        printf("1. Add Contact\n");
        printf("2. Display All Contacts\n");
        printf("3. Search Contact by Name\n");
        printf("4. Delete Contact\n");
        printf("5. Update Contact\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice) {
            case 1:
                addContact(contacts, &count);
                break;
            case 2:
                displayContacts(contacts, count);
                break;
            case 3:
                searchContact(contacts, count);
                break;
            case 4:
                deleteContact(contacts, &count);
                break;
            case 5:
                updateContact(contacts, count);
                break;
            case 6:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

void addContact(struct Contact contacts[], int *count) {
    printf("Enter name: ");
    fgets(contacts[*count].name, 50, stdin);
    contacts[*count].name[strcspn(contacts[*count].name, "\n")] = '\0';

    printf("Enter phone number: ");
    fgets(contacts[*count].phone, 20, stdin);
    contacts[*count].phone[strcspn(contacts[*count].phone, "\n")] = '\0';

    printf("Enter email: ");
    fgets(contacts[*count].email, 50, stdin);
    contacts[*count].email[strcspn(contacts[*count].email, "\n")] = '\0';

    (*count)++;
    printf("Contact added successfully!\n");
}

void displayContacts(struct Contact contacts[], int count) {
    if (count == 0) {
        printf("No contacts to display.\n");
        return;
    }

    printf("\n---- Contact List ----\n");
    for (int i = 0; i < count; i++) {
        printf("Contact %d:\n", i + 1);
        printf("  Name : %s\n", contacts[i].name);
        printf("  Phone: %s\n", contacts[i].phone);
        printf("  Email: %s\n\n", contacts[i].email);
    }
}

void searchContact(struct Contact contacts[], int count) {
    char name[50];
    printf("Enter name to search: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, name) == 0) {
            printf("\nContact Found:\n");
            printf("Name : %s\n", contacts[i].name);
            printf("Phone: %s\n", contacts[i].phone);
            printf("Email: %s\n", contacts[i].email);
            return;
        }
    }
    printf("Contact not found!\n");
}

void deleteContact(struct Contact contacts[], int *count) {
    char name[50];
    printf("Enter name to delete: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < *count; i++) {
        if (strcmp(contacts[i].name, name) == 0) {
            for (int j = i; j < *count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            (*count)--;
            printf("Contact deleted successfully!\n");
            return;
        }
    }
    printf("Contact not found!\n");
}

void updateContact(struct Contact contacts[], int count) {
    char name[50];
    printf("Enter name to update: ");
    fgets(name, 50, stdin);
    name[strcspn(name, "\n")] = '\0';

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, name) == 0) {
            printf("Enter new phone number: ");
            fgets(contacts[i].phone, 20, stdin);
            contacts[i].phone[strcspn(contacts[i].phone, "\n")] = '\0';

            printf("Enter new email: ");
            fgets(contacts[i].email, 50, stdin);
            contacts[i].email[strcspn(contacts[i].email, "\n")] = '\0';

            printf("Contact updated successfully!\n");
            return;
        }
    }
    printf("Contact not found!\n");
}