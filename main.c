#include "addressbook.h"

int main()
{
    struct AddressBook book;
    book.count = 0;

    int choice;

    do {
        printf("\n===== ADDRESS BOOK =====\n");
        printf("1. Add Contact\n");
        printf("2. List Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Edit Contact\n");
        printf("5. Delete Contact\n");
        printf("6. Save Contacts\n");
        printf("7. Load Contacts\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: add_contact(&book); break;
            case 2: list_contacts(&book); break;
            case 3: search_menu(&book); break;
            case 4: edit_contact(&book); break;
            case 5: delete_contact(&book); break;
            case 6: save_contacts(&book); break;
            case 7: load_contacts(&book); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }

    } while(choice != 0);

    return 0;
}