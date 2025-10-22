/*
	Name		:	Ashith P Amin

	Date		:	10/10/2025

	Description	:	Address Book Project
				
				1. create contact after validating phone and email.
				2. Search contact from contacts data.
				3. Edit contact by using contact name, phone, email. And for Phone and email, first validate then update.
				4. Delete contact by using contact name, phone, email.
				5. List all contacts present in the data.
				6. Save and exit any updated data to the existing data.
*/




#include "contact.h"

int main() 
{
    int choice;

    struct AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book

    do 
    {
	printf("\nAddress Book Menu:\n");
	printf("1. Create contact\n");
	printf("2. Search contact\n");
	printf("3. Edit contact\n");
	printf("4. Delete contact\n");
	printf("5. List all contacts\n");
	printf("6. Exit\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);
	switch (choice) 
	{
	    case 1:
		createContact(&addressBook);		//createContact() function is called.
		break;
	    case 2:
		searchContact(&addressBook);		//searchContact() function is called.
		break;
	    case 3:
		editContact(&addressBook);		//editContact() function is called.
		break;
	    case 4:
		deleteContact(&addressBook);		//deleteContact() function is called.
		break;
	    case 5:
		listContacts(&addressBook);		//listContacts() function is called.
		break;
	    case 6:
		printf("Saving and Exiting...\n");
		saveContactsToFile(&addressBook);	//saveContactsToFile() function is called.
		break;
	    default:
		printf("Invalid choice. Please try again.\n");
		getchar();
	}
    } while (choice != 6);

    return 0;
}
