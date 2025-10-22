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
#include "file.h"

void saveContactsToFile(struct AddressBook *addressBook) 
{
	//open addressbook.csv file, then print #contactCount then \n.
	//Then print all contacts one by one in addressbook.csv file.
	//Then close addressbook.csv file.

	FILE* fp = fopen("addressbook.csv", "w");
 	fprintf(fp, "#%d\n", addressBook->contactCount);
	for(int i=0; i<addressBook->contactCount; i++)
	{
		fprintf(fp, "%s,%s,%s\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
	}
	fclose(fp);	
}

void loadContactsFromFile(struct AddressBook *addressBook) 
{
	//open addressbook.csv file, then read contactCount stored in that file.
	//Then cursor moves to next line.
	//Then run while loop till end of file (-1).
	//start reading each contacts from i value 0 to less than contactCount.
	//Then close addressbook.csv file.

	FILE* fp = fopen("addressbook.csv", "r");
	fscanf(fp, "#%d", &addressBook->contactCount);
	int i = 0;
 	while(fgetc(fp) != EOF)
	{
		fscanf(fp, "%[^,],%[^,],%[^\n]", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
		i++;
	}
	fclose(fp);	
}
