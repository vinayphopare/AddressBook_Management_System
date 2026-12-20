#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) 
{
  FILE *fptr;
  fptr=fopen("contacts.txt","w");

  if(fptr==NULL)
  {
	  printf("fale is not found\n");
  }

  int count=addressBook->contactCount;
  fprintf(fptr,"%d\n",count);

  for(int i=0;i<count;i++)
  {
	  fprintf(fptr,"%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
  }

  fclose(fptr);
  
}

void loadContactsFromFile(AddressBook *addressBook) {
	FILE *fptr;
	fptr=fopen("contacts.txt","r");

	if(fptr==NULL)
	{
		printf("fale to open\n");
	}
	int count;
	fscanf(fptr,"%d",&count);
        addressBook->contactCount=count;

        for(int i=0;i<addressBook->contactCount;i++)
	{
		fscanf(fptr," %[^,],%[^,],%[^\n]",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
	}
    fclose(fptr);
}
