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


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(struct AddressBook *addressBook) 
{
    /* Define the logic for print the contacts */
	int cc = addressBook->contactCount;

    //Prints all contacts present in data in list format.

		printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
		printf("| SI No. |     Name				             |      Phone      |       Email		                               |\n");
		printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
	for(int i=0; i<cc; i++)
	{
		printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
		printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
	}
}

void initialize(struct AddressBook *addressBook) 
{
    //contactCount is initialised to 0. and starts from this function while runing.
    //saves dummy data from populate.c file. since function populateAddressBook() is called.
    //Then in addressbook.csv reads the data present in it. Since function loadContactsFromFile() is called.

    addressBook->contactCount = 0;
    populateAddressBook(addressBook);

    // Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(struct AddressBook *addressBook) 
{
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(struct AddressBook *addressBook)
{
    /* Define the logic to create a Contacts */

    //First store contact details-name, phone, email in dummy. Then if phone and email both are valid, then update all name, phone, email to original data.
    //Then post increment contactCount.

	int cc = addressBook->contactCount;
	char n[50];
	getchar();
	printf("Enter the Name: ");
	scanf("%[^\n]", n);
	char p[20];
	int i = 1;
	while(i)
	{
		getchar();
		printf("Enter the Phone Number: ");
		scanf("%[^\n]", p);
		int len = strlen(p);
		i = Phone_validation(addressBook, p, len, cc);
	}
	char e[50];
	i = 1;
	while(i)
	{
		getchar();
		printf("Enter the Email Address: ");
		scanf("%[^\n]",e);
		int len = strlen(e);
		i = Email_validation(addressBook, e, len, cc);
	}
	strcpy(addressBook->contacts[cc].name, n);
	strcpy(addressBook->contacts[cc].phone, p);
	strcpy(addressBook->contacts[cc].email, e);
	(addressBook->contactCount)++;
	printf("Contact created successfully\n");
}

void searchContact(struct AddressBook *addressBook) 
{
    /* Define the logic for search */
	int opt;
	do
	{
		printf("\nAddress Book Search Menu: \n");
		printf("1. Search by name.\n2. Search by mobile.\n3. Search by email.\n4. Exit.\n");
		printf("Enter your choice: ");
		scanf("%d", &opt);
		int cc = addressBook->contactCount;
		switch(opt)
		{
			case 1:
				char n[50];
				getchar();
				printf("Enter the name to search: ");
				scanf("%[^\n]", n);

				//function search_name() is called to serach conatact by name. 

				search_name(addressBook, n, cc);
				break;
			case 2:
				char p[20];
				getchar();
				printf("Enter the phone number to search: ");
				scanf("%[^\n]", p);

				//function search_phone() is called to search conatct by phone.

				search_phone(addressBook, p, cc);
				break;
			case 3:
				char e[50];
				getchar();
				printf("Enter the email address to search: ");
				scanf("%[^\n]", e);
				
				//function search_email() is called to search conatct by email.
				
				search_email(addressBook, e, cc);
				break;
			case 4:
				printf("Returned to Address Book Menu.\n");
				break;
			default:
				printf("Invalid Option\n");
				getchar();
		}
	}while(opt != 4);
}

void editContact(struct AddressBook *addressBook)
{
    /* Define the logic for Editcontact */
	int opt;
	int cc = addressBook->contactCount;
	do
	{
		printf("\nEdit Search Menu: \n");
		printf("1. Search by name.\n2. Search by phone.\n3. Search by email.\n4. Exit.\n");
		printf("Enter your choice: ");
		scanf("%d", &opt);
		switch(opt)
		{
			case 1:
				char n[50];
				getchar();
				printf("Enter the name to search: ");
				scanf("%[^\n]", n);

				//search name of contact.

				int ret1 = Search_name_to_edit_or_delete(addressBook, n, cc);

				//if ret1 is greater then or equal to 0, then edit contact by function Edit_contact(). 

				if(ret1 >= 0)
				{
					Edit_contact(addressBook, ret1, cc);
				}
				break;
			case 2:
				char p[20];
				getchar();
				printf("Enter the phone number to search: ");
				scanf("%[^\n]", p);

				//search phone of contact.

				int ret2 = Search_phone_to_edit_or_delete(addressBook, p, cc);

				//if ret2 is greater than or equal to 0, then edit contact by function Edit_contact(). 

				if(ret2 >= 0)
				{
					Edit_contact(addressBook, ret2, cc);
				}
				break;
			case 3:
				char e[50];
				getchar();
				printf("Enter the email address to search: ");
				scanf("%[^\n]", e);
				
				//search email of contact.
				
				int ret3 = Search_email_to_edit_or_delete(addressBook, e, cc);
				
				//if ret3 is greater than or equal to 0, then edit contact by function Edit_contact(). 
				
				if(ret3 >= 0)
				{
					Edit_contact(addressBook, ret3, cc);
				}
				break;
			case 4:
			       	printf("Returned back to Address Book Menu.\n");	
				break;
			default:
				printf("Invalid option\n");
				getchar();
		}
	}while(opt != 4);
}

void deleteContact(struct AddressBook *addressBook)
{
    /* Define the logic for deletecontact */
	int opt;
	int cc = addressBook->contactCount;
	do
	{
		printf("\nDelete Search Menu: \n");
		printf("1. Search by name.\n2. Search by phone.\n3. Search by email.\n4. Exit.\n");
		printf("Enter your choice: ");
		scanf("%d", &opt);
		switch(opt)
		{
			case 1:
				char n[50];
				getchar();
				printf("Enter the name to search: ");
				scanf(" %[^\n]", n);
				
				//search name of contact.
				
				int ret1 = Search_name_to_edit_or_delete(addressBook, n, cc);
				
				//if ret1 is greater then or equal to 0, then delete contact by function Delete_contact(). 
				
				if(ret1 >= 0)
				{
					Delete_contact(addressBook, ret1, cc);
				}
				break;
			case 2:
				char p[20];
				getchar();
				printf("Enter the phone number to search: ");
				scanf("%[^\n]", p);
				
				//search phone of contact.
				
				int ret2 = Search_phone_to_edit_or_delete(addressBook, p, cc);
				
				//if ret2 is greater then or equal to 0, then delete contact by function Delete_contact(). 
				
				if(ret2 >= 0)
				{
					Delete_contact(addressBook, ret2, cc);
				}
				break;
			case 3:
				char e[50];
				getchar();
				printf("Enter the email address to search: ");
				scanf("%[^\n]", e);
				
				//search email of contact.
				
				int ret3 = Search_email_to_edit_or_delete(addressBook, e, cc);
				
				//if ret3 is greater then or equal to 0, then delete contact by function Delete_contact(). 
				
				if(ret3 >= 0)
				{
					Delete_contact(addressBook, ret3, cc);
				}
				break;
			case 4:
			       	printf("Returned back to Address Book Menu.\n");	
				break;
			default:
				printf("Invalid option\n");
				getchar();
		}
	}while(opt != 4);
	
}
