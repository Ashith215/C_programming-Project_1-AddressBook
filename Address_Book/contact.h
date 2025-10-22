/*
        Name            :       Ashith P Amin

        Date            :       10/10/2025

        Description     :       Address Book Project

                                1. create contact after validating phone and email.
                                2. Search contact from contacts data.
                                3. Edit contact by using contact name, phone, email. And for Phone and email, first validate then update.
                                4. Delete contact by using contact name, phone, email.
                                5. List all contacts present in the data.
                                6. Save and exit any updated data to the existing data.
*/



#ifndef CONTACT_H
#define CONTACT_H
#include<stdio.h>

//Contact structure.

struct Contact
{
    char name[50];
    char phone[20];
    char email[50];
};


//AddressBook structure.

struct AddressBook
{
    struct Contact contacts[100];
    int contactCount;
};


//function prototypes.

void createContact(struct AddressBook *addressBook);
void searchContact(struct AddressBook *addressBook);
void editContact(struct AddressBook *addressBook);
void deleteContact(struct AddressBook *addressBook);
void listContacts(struct AddressBook *addressBook);
void initialize(struct AddressBook *addressBook);
void saveContactsToFile(struct AddressBook *AddressBook);
int Phone_validation(struct AddressBook *addressBook, char [], int, int);
int Email_validation(struct AddressBook *addressBook, char [], int, int);
void search_name(struct AddressBook *addressBook, char [], int);
void search_phone(struct AddressBook *addressBook, char [], int);
void search_email(struct AddressBook *addressBook, char [], int);
int Search_name_to_edit_or_delete(struct AddressBook *addressBook, char [], int);
int Search_phone_to_edit_or_delete(struct AddressBook *addressBook, char [], int);
int Search_email_to_edit_or_delete(struct AddressBook *addressBook, char [], int);
void Edit_contact(struct AddressBook *addressBook, int, int);
void Delete_contact(struct AddressBook *addressBook, int, int);

#endif
