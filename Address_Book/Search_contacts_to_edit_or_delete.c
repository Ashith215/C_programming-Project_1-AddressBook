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


//function to search name to edit or delete contact.

int Search_name_to_edit_or_delete(struct AddressBook *addressBook, char n[], int cc)
{
        int count = 0;
        int N;
        int arr[cc];
        for(int i=0; i<cc; i++)
        {
	       	//string compare function is used to search for user enter name.
                
		int res = strcmp(addressBook->contacts[i].name, n);
		
		//if name matches then print contact details of that contact else print contact not found.
                
		if(res == 0)
                {
                        if(count == 0)
                        {
                                printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                                printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                                printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        }
                                printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                                printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        arr[count] = i;
                        count++;
                }
        }

	//if count is greater than 1, then there are more than 1 matching contacts.
	//so ask user for SI. No. of the contact to select for editing or deleting.
	//And return index of that contact.

        if(count > 1)
        {
		int SI_No;
                label:
                        printf("Enter the SI No. of contact to choose for editing/deleting: ");
                        scanf("%d", &SI_No);
                        N = SI_No - 1;
                        for(int k=0; k<count; k++)
                        {
                                if(arr[k] == N)
                                {
                                        return N;
                                }
                        }
                        printf("Invalid SI No. Re-enter SI No.\n");
                        goto label;
        }

	//if count is 1, then only one contact is matching.
	//so, return that contact index.

        if(count == 1)
        {
                N = arr[0];
                return N;
        }

	//if no contact matches, then print contact not found and return -1.

        if(count == 0)
        {
                printf("Name in the contact is not found!\n");
                return -1;
        }
	return -1;
}





//function to search phone number to edit or delete contact.

int Search_phone_to_edit_or_delete(struct AddressBook *addressBook, char p[], int cc)
{
        int N = -1;
        for(int i=0; i<cc; i++)
        {
	       	//string compare function is used to search for user enter phone number.

                int res = strcmp(addressBook->contacts[i].phone, p);

		//if phone number matches then print contact details and return index of that contact else print contact not found and return N value -1.

                if(res == 0)
                {
                        printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                        printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                        printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        N = i;
                        return N;
                }
        }

        printf("Phone Number in the contact is not found!\n");
        return N;
}





//function to search email to edit or delete contact.

int Search_email_to_edit_or_delete(struct AddressBook *addressBook, char e[], int cc)
{
        int N = -1;
        for(int i=0; i<cc; i++)
        {
	       	//string compare function is used to search for user enter email.
	
                int res = strcmp(addressBook->contacts[i].email, e);

		//if email matches then print contact details and return index of that contact else print email not found and return N value -1.

                if(res == 0)
                {
                        printf("+--------+---------------------------------------------------+-----------------+-------------------------------------------------------+\n");
                        printf("| SI No. |     Name                                          |      Phone      |       Email                                           |\n");
                        printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        printf("    %-3d       %-50s  %-10s        %-50s  \n", (i+1), addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("|--------|---------------------------------------------------|-----------------|-------------------------------------------------------|\n");
                        N = i;
                        return N;
                }
        }

        printf("Email Address in the contact is not found!\n");
        return N;

}
