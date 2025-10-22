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


//Phone number validation function.

int Phone_validation(struct AddressBook *addressBook, char p[], int l, int cc)
{
	//if length of phone string is not 10, then print invalid and return 1.

	if(l == 10)
	{
		int i = 0;
		while(p[i] != '\0')
		{
			//if phone string contains other than digits, then print should contain numbers and re-enter number.
			
			if(!(p[i] >= '0' && p[i] <= '9'))
			{
				printf("Phone number should not contain characters other than numbers. Re-enter phone number.\n");
				return 1;
			}
			i++;
		}

		//if user entered phone number is not unique, then print already present and re-enter phone number and return 1. 

		for(i=0; i<cc; i++)
		{
			int res = strcmp(p, addressBook->contacts[i].phone);
			if(res == 0)
			{
				printf("Phone number is already present. Re-enter phone number.\n");
				return 1;
			}
		}
	}
	else
	{
		printf("Invalid phone number. Phone number should be 10 characters.\n");
		return 1;
	}
	return 0;
}
