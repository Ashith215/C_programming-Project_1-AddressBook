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


//Email address validation function.

int Email_validation(struct AddressBook *addressBook, char e[], int l, int cc)
{
	//if email does not contain ".com" at last the string, then print invalid email and return 1.

	if(!(e[l-1] == 'm' && e[l-2] == 'o' && e[l-3] == 'c' && e[l-4] == '.'))
	{
		printf("Invalid email address. Email address should end with '.com'.\n");
		return 1;	
	}

	//if "@" is not present in email string, then print invalid email and return 1. 

	int i = 0;
	int flag = 0;
	while(e[i] != '\0')
	{
		if(e[i] == '@')
		{
			flag = 1;
		}
		i++;
	}
	if(flag == 0)
	{
		printf("Invalid Email Address. '@' is not present.\n");
		return 1;
	}

	//if email string contains any upper case letters, then print invalid email and return 1.
	//one character after and before "@" should be lowercase or digit. If not then print invalid and return 1.

	i = 0;
	while(e[i] != '\0')
	{
		if(!(e[i] >= 'A' && e[i] <= 'Z'))
		{
			if(e[i] == '@')
			{
				if(!(((e[i-1] >= 'a' && e[i-1] <= 'z') || (e[i-1] >= '0' && e[i-1] <= '9')) && ((e[i+1] >= 'a' && e[i+1] <= 'z') || (e[i+1] >= '0' && e[i+1] <= '9'))))
				{
					printf("Invalid Email Address. After and before '@' should contain lowercase alphabets or numbers.\n");
					return 1;
				}
			}
		}
		else
		{
			printf("Invalid Email Address. Email cannot contain uppercase alphabets.\n");
			return 1;
		}
		i++;
	}	

	//string compare is used to to check if the user entered email is unique or is already present.
	//If res is 0, then print error message saying email already present and then return 1.

	for(int i=0; i<cc; i++)
	{
		int res = strcmp(e, addressBook->contacts[i].email);
		if(res == 0)
		{
			printf("Error! Entered email address is already present.\n");
			return 1;
		}
	}
	
	//If no return 1 is executed then email is valid, so return 0.

	return 0;
}
