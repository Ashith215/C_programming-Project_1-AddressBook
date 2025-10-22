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




#include "contact.h"

// Dummy contact data
static struct Contact dummyContacts[] = {
    {"John Doe", "1234567890", "john@example.com"},
    {"Alice Smith", "0987654321", "alice@example.com"},
    {"Bob Johnson", "1112223333", "bob@company.com"},
    {"Carol White", "4445556666", "carol@company.com"},
    {"David Brown", "7778889999", "david@example.com"},
    {"Eve Davis", "6665554444", "eve@example.com"},
    {"Frank Miller", "3334445555", "frank@example.com"},
    {"Grace Wilson", "2223334444", "grace@example.com"},
    {"Hannah Clark", "5556667777", "hannah@example.com"},
    {"Ian Lewis", "8889990000", "ian@example.com"}
};

void populateAddressBook(struct AddressBook* addressBook)
{

    //char name[50], char phone[20], char email[50].
    //dummyContacts[] - size is (10 * (50 + 20 + 50)) = 1200.
    //dummyContacts[0] - size is (50 + 20 + 50) = 120.
    //numDummyContacts = (1200 / 120) = 10.

    int numDummyContacts = sizeof(dummyContacts) / sizeof(dummyContacts[0]);

    //i value loops from 0 to 9.

    for (int i = 0; i < numDummyContacts; i++) {
        addressBook->contacts[addressBook->contactCount++] = dummyContacts[i];
    }
}
