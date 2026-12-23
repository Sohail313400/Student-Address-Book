#ifndef ADDRESSBOOK_H
#define ADDRESSBOOK_H

#include <stdio.h>
#include <string.h>

struct contact
{
    char name[50];
    char phone[20];
    char email[50];
};

struct AddressBook
{
    struct contact contacts[100];
    int count;
};

void add_contact(struct AddressBook *addressBook);
void list_contacts(struct AddressBook *addressBook);
void edit_contact(struct AddressBook *addressBook);
void delete_contact(struct AddressBook *addressBook);

void search_menu(struct AddressBook *addressBook);
void search_by_name(struct AddressBook *addressBook);
void search_by_phone(struct AddressBook *addressBook);
void search_by_email(struct AddressBook *addressBook);

void save_contacts(struct AddressBook *addressBook);
void load_contacts(struct AddressBook *addressBook);

#endif