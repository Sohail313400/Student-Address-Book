#include "addressbook.h"

void add_contact(struct AddressBook *addressBook)
{
    printf("Enter name: ");
    scanf("%s", addressBook->contacts[addressBook->count].name);

    printf("Enter phone: ");
    scanf("%s", addressBook->contacts[addressBook->count].phone);

    printf("Enter email: ");
    scanf("%s", addressBook->contacts[addressBook->count].email);

    addressBook->count++;
    printf("Contact added successfully\n");
}

void list_contacts(struct AddressBook *addressBook)
{
    if(addressBook->count == 0)
    {
        printf("No contacts available\n");
        return;
    }
    printf("\n+----+----------------------+----------------------+--------------------------+\n");
    printf("| No | Name                 | Phone                | Email                    |\n");
    printf("+----+----------------------+----------------------+--------------------------+\n");

    for(int i = 0; i < addressBook->count; i++)
    {
         printf("| %-2d | %-20s | %-20s | %-24s |\n",
            i + 1,
            addressBook->contacts[i].name,
            addressBook->contacts[i].phone,
            addressBook->contacts[i].email);
    }
     printf("+----+----------------------+----------------------+--------------------------+\n");
}

void search_menu(struct AddressBook *addressBook)
{
    int choice;

    printf("\n--- Search Menu ---\n");
    printf("1. By Name\n2. By Phone\n3. By Email\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1: search_by_name(addressBook); break;
        case 2: search_by_phone(addressBook); break;
        case 3: search_by_email(addressBook); break;
        default: printf("Invalid choice\n");
    }
}

void search_by_name(struct AddressBook *addressBook)
{
    char name[50];
    printf("Enter name: ");
    scanf("%s", name);

    for(int i = 0; i < addressBook->count; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            printf("Found: %s | %s | %s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
            return;
        }
    }
    printf("Not found\n");
}

void search_by_phone(struct AddressBook *addressBook)
{
    char phone[20];
    printf("Enter phone: ");
    scanf("%s", phone);

    for(int i = 0; i < addressBook->count; i++)
    {
        if(strcmp(addressBook->contacts[i].phone, phone) == 0)
        {
            printf("Found: %s | %s | %s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
            return;
        }
    }
    printf("Not found\n");
}

void search_by_email(struct AddressBook *addressBook)
{
    char email[50];
    printf("Enter email: ");
    scanf("%s", email);

    for(int i = 0; i < addressBook->count; i++)
    {
        if(strcmp(addressBook->contacts[i].email, email) == 0)
        {
            printf("Found: %s | %s | %s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
            return;
        }
    }
    printf("Not found\n");
}

void edit_contact(struct AddressBook *addressBook)
{
    char name[50];
    printf("Enter name to edit: ");
    scanf("%s", name);

    for(int i = 0; i < addressBook->count; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            printf("Enter new phone: ");
            scanf("%s", addressBook->contacts[i].phone);

            printf("Enter new email: ");
            scanf("%s", addressBook->contacts[i].email);

            printf("Updated successfully\n");
            return;
        }
    }
    printf("Not found\n");
}

void delete_contact(struct AddressBook *addressBook)
{
    char name[50];
    printf("Enter name to delete: ");
    scanf("%s", name);

    for(int i = 0; i < addressBook->count; i++)
    {
        if(strcmp(addressBook->contacts[i].name, name) == 0)
        {
            for(int j = i; j < addressBook->count - 1; j++)
            {
                addressBook->contacts[j] = addressBook->contacts[j+1];
            }

            addressBook->count--;
            printf("Deleted successfully\n");
            return;
        }
    }
    printf("Not found\n");
}

void save_contacts(struct AddressBook *addressBook)
{
    FILE *fp = fopen("contacts.txt", "w");

    for(int i = 0; i < addressBook->count; i++)
    {
        fprintf(fp, "%s %s %s\n",
            addressBook->contacts[i].name,
            addressBook->contacts[i].phone,
            addressBook->contacts[i].email);
    }

    fclose(fp);
    printf("Saved successfully\n");
}

void load_contacts(struct AddressBook *addressBook)
{
    FILE *fp = fopen("contacts.txt", "r");

    if(fp == NULL)
    {
        printf("No file found\n");
        return;
    }

    addressBook->count = 0;

    while(fscanf(fp, "%s %s %s",
        addressBook->contacts[addressBook->count].name,
        addressBook->contacts[addressBook->count].phone,
        addressBook->contacts[addressBook->count].email) != EOF)
    {
        addressBook->count++;
    }

    fclose(fp);
    printf("Loaded successfully\n");
}