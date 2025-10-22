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
#include <string.h>


//delete contact function.

void Delete_contact(struct AddressBook *addressBook, int N, int cc)
{
	//To delete contact, swap of other contacts which are present after that contact is done till contactCount value minus 1. 
	//Since one contact is deleted i value loops from contact index of selected contact to contactCount minus 1 times.
	//Then contactCount value is post decremented and print contact deleted successfully.

	for(int i=N; i<(cc - 1); i++)
	{
		strcpy(addressBook->contacts[i].name, addressBook->contacts[i+1].name);
		strcpy(addressBook->contacts[i].phone, addressBook->contacts[i+1].phone);
		strcpy(addressBook->contacts[i].email, addressBook->contacts[i+1].email);
	}
	(addressBook->contactCount)--;

	printf("Contact deleted successfully.\n");
}
