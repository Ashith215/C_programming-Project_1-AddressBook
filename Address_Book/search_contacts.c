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



//search name function.

void search_name(struct AddressBook *addressBook, char n[], int cc)
{
	int flag = 0;
	int count = 0;
	for(int i=0; i<cc; i++)
	{
                //string compare function is used to search for user enter name.
		
		int res = strcmp(n, addressBook->contacts[i].name);
		
		//if name matches then print contact details of that contact else print contact not found.

		if(res == 0)
		{
			flag = 1;
			if(count == 0)
			{
				printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                		printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                		printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			}
				printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                		printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			count++;
		}
	}
	if(flag == 0)
	{
		printf("Entered name is not found\n");
	}
}




//search phone number function.

void search_phone(struct AddressBook *addressBook, char p[], int cc)
{
	int flag = 0;
	for(int i=0; i<cc; i++)
	{
                //string compare function is used to search for user enter phone number.
		
		int res = strcmp(p, addressBook->contacts[i].phone);
		
		//if phone number matches then print contact details of that contact else print contact not found.

		if(res == 0)
		{
			flag = 1;
			printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                	printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                	printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                	printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			break;
		}
	}
	if(flag == 0)
	{
		printf("Entered mobile number is not found\n");
	}
}




//search email address function.

void search_email(struct AddressBook *addressBook, char e[], int cc)
{
	int flag = 0;
	for(int i=0; i<cc; i++)
	{
                //string compare function is used to search for user enter email.
		
		int res = strcmp(e, addressBook->contacts[i].email);
		
		//if email matches then print contact details of that contact else print email not found.

		if(res == 0)
		{
			flag = 1;
			printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                	printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                	printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                	printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
			break;
		}
	}
	if(flag == 0)
	{
		printf("Entered email address is not found\n");
	}
}
