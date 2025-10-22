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



//edit contact function.

void Edit_contact(struct AddressBook *addressBook, int N, int cc)
{
	int op;
	int l;
	do
	{
		printf("\nEdit Contact Menu: \n");
		printf("1. Name.\n2. Phone.\n3. Email.\n4. Exit\n");
		printf("Enter your option: ");
		scanf("%d", &op);
		switch(op)
		{
			case 1:
				getchar();
				printf("Enter the new name: ");
				scanf("%[^\n]", addressBook->contacts[N].name);

				//for name editing, directly edit the original contact and print updated successfully.

				printf("Name in the contact has updated successfully.\n");
				break;
			case 2:
				char p[20];
				getchar();
				printf("Enter the new phone number: ");
				scanf("%[^\n]", p);

				//for phone editing, first find string lenght of phone of that contact.
				//Then call a function to validate user entered phone number is valid or not.  

				l = strlen(p);
				int ret1 = Phone_validation(addressBook, p, l, cc);

				//If ret1 is 0, then copy phone number stored in dummy to original and print updated successfully.
				//Else print phone not valid.

				if(ret1 == 0)
				{
					strcpy(addressBook->contacts[N].phone, p);
					printf("Phone number in the contact has updated successfully.\n");
				}
				else
				{
					printf("Phone number is not valid.\n");
				}
				break;
			case 3:
				char e[50];
				getchar();
				printf("Enter the new email address: ");
				scanf("%[^\n]", e);

				//for email editing, first find string lenght of email of that contact.
				//Then call a function to validate user entered email address is valid or not.  

				l = strlen(e);
				int ret2 = Email_validation(addressBook, e, l, cc);

				//If ret1 is 0, then copy email address stored in dummy to original and print updated successfully.
				//Else print email not valid.

				if(ret2 == 0)
				{
					strcpy(addressBook->contacts[N].email, e);
					printf("Email address in the contact has updated successfully.\n");
				}
				else
				{
					printf("Email address is not valid.\n");
				}
				break;
			case 4:
				printf("Returned back to Edit Search Menu.\n");
				break;
			default:
				printf("Invalid option.\n");
				getchar();
		}
	}while(op != 4);
}



