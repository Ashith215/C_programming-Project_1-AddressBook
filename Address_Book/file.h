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



#ifndef FILE_H
#define FILE_H

#include "contact.h"

//Prototype of functions saveContactsToFile() and loadContactFromFile().

void saveContactsToFile(struct AddressBook *addressBook);
void loadContactsFromFile(struct AddressBook *addressBook);

#endif
