#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook) 
{
    // Sort contacts based on the chosen criteria
    for(int i=0;i<addressBook->contactCount;i++)
    {
	    printf("\n%s\t",addressBook->contacts[i].name);
	    printf("%s\t",addressBook->contacts[i].phone);
	    printf("%s",addressBook->contacts[i].email);
    }
    printf("\n---------------------------------------------\n");
}

void initialize(AddressBook *addressBook) {
	//populateAddressBook(addressBook);
	loadContactsFromFile(addressBook);
  }

void saveAndExit(AddressBook *addressBook) {
 saveContactsToFile(addressBook); 

}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
	printf("Enter the name: ");
	scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].name);
	
	int check=1;
	while(check)
	{
		printf("Enter the phone: ");
        	scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].phone);
		int val=strlen(addressBook->contacts[addressBook->contactCount].phone);
		if(val==10)
		{
			check=0;
		}
		else
		{
			printf("\nNumber should be 10 digits\n");
		}
	}
	
	int vaildcheck=1;
	while(vaildcheck)
		{
			printf("Enter the email: ");
        		scanf(" %[^\n]",addressBook->contacts[addressBook->contactCount].email);
			char* vad=strstr(addressBook->contacts[addressBook->contactCount].email,"@");
			char* vad1=strstr(addressBook->contacts[addressBook->contactCount].email,".com");
			if(vad!=NULL && vad1!=NULL)
			{
				vaildcheck=0;
			}
			else
			{
				printf("\nEmail should contain @ and .com\n");
			}
		}
       addressBook->contactCount++;
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
	int choice;
	printf("\nSearch Contact By:");
	printf("\n1.Name");
	printf("\n2.Phone Number");
	printf("\n3.Email");
	
	printf("\nEnter the choice:");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			char st[100];
			printf("Enter value to search:");
			scanf(" %[^\n]",st);
			int flag=0;
			for(int i=0;i<addressBook->contactCount;i++)
			{
				if(strcmp(st,addressBook->contacts[i].name)==0)
				{
					printf("\n%s\t",addressBook->contacts[i].name);
            				printf("%s\t",addressBook->contacts[i].phone);
            				printf("%s",addressBook->contacts[i].email);
	    				flag++;
	   				printf("\n___________________________________________________________");
				}
			}
			if(flag==0)
			{
				printf("Contact not found");
			}
			break;
		case 2:
                        char st1[100];
			int numCheck=1;
			while(numCheck)
			{
                        	printf("Enter value to search:");
                        	scanf(" %[^\n]",st1);
				int len=strlen(st1);
				if(len==10)
				{
					numCheck=0;
				}
				else
				{
					printf("\nEnter valid number of 10 digits\n");
				}
			}
                        int flag1=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        { 
				if(strcmp(st1,addressBook->contacts[i].phone)==0)
                                {
                                        printf("\n%s\t",addressBook->contacts[i].name);
            				printf("%s\t",addressBook->contacts[i].phone);
            				printf("%s",addressBook->contacts[i].email);
            				flag1++;
	      				printf("\n___________________________________________________________");
                                }
                        }
                        if(flag1==0)
                        {
                                printf("Contact not found");
                        }
			break;
		case 3:
                        char st2[100];
			int validMail=1;
			while(validMail)
			{
				printf("Enter value to search:");
                        	scanf(" %[^\n]",st2);
				char *v1=strstr(st2,"@");
				char *v2=strstr(st2,".com");
				if(v1!=NULL && v2!=NULL)
				{
					validMail=0;
				}
				else
				{
					printf("\nEnter valid email ( includeing @ and .com)\n");
				}
			}
                        int flag2=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
				if(strcmp(st2,addressBook->contacts[i].email)==0)
                                {
                                        printf("\n%s\t",addressBook->contacts[i].name);
            				printf("%s\t",addressBook->contacts[i].phone);
            				printf("%s",addressBook->contacts[i].email);
            				flag2++;
	      				printf("\n___________________________________________________________");
                                }
                        }
                        if(flag2==0)
                        {
                                printf("Contact not found");
                        }
			break;
		default :
			printf("Invalid input");
	}


}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
	 int choice;
        printf("\nSearch Contact By:");
        printf("\n1.Name");
        printf("\n2.Phone Number");
        printf("\n3.Email");

        printf("\nEnter the choice:");
        scanf("%d",&choice);
        switch(choice)
        {
                case 1:
                        char st[100];
                        printf("Enter value to search:");
                        scanf(" %[^\n]",st);
                        int flag=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st,addressBook->contacts[i].name)==0)
                                {
					printf("Enter the name: ");
        				scanf(" %[^\n]",addressBook->contacts[i].name);

        				int check=1;
        				while(check)
        				{
                				printf("Enter the phone: ");
                				scanf(" %[^\n]",addressBook->contacts[i].phone);
                				int val=strlen(addressBook->contacts[i].phone);
                				if(val==10)
                				{
                        				check=0;
               					}
                				else
                				{
                        			printf("\nNumber should be 10 digits\n");
               	 				}
        				}

        				int vaildcheck=1;
        				while(vaildcheck)
                			{
                        			printf("Enter the email: ");
                        			scanf(" %[^\n]",addressBook->contacts[i].email);
                        			char* vad=strstr(addressBook->contacts[i].email,"@");
                        			char* vad1=strstr(addressBook->contacts[i].email,".com");
                        			if(vad!=NULL && vad1!=NULL)
                        			{
                                			vaildcheck=0;
                        			}
                        			else
                        			{
                                		printf("\nEmail should contain @ and .com\n");
                        			}
                			}
					flag++;
                                }
                        }
                        if(flag==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                case 2:
                        char st1[100];
                        int numCheck=1;
                        while(numCheck)
                        {
                                printf("Enter value to search:");
                                scanf(" %[^\n]",st1);
                                int len=strlen(st1);
                                if(len==10)
                                {
                                        numCheck=0;
                                }
                                else
                                {
                                        printf("\nEnter valid number of 10 digits\n");
                                }
                        }
                        int flag1=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st1,addressBook->contacts[i].phone)==0)
                                {
                                         printf("Enter the name: ");
                                        scanf(" %[^\n]",addressBook->contacts[i].name);

                                        int check=1;
                                        while(check)
                                        {
                                                printf("Enter the phone: ");
                                                scanf(" %[^\n]",addressBook->contacts[i].phone);
                                                int val=strlen(addressBook->contacts[i].phone);
                                                if(val==10)
                                                {
                         	                       check=0;
                                                }
                                                else
                                                {
                                                printf("\nNumber should be 10 digits\n");
                                                }
                                        }

                                        int vaildcheck=1;
                                        while(vaildcheck)
                                        {
                                                printf("Enter the email: ");
                                                scanf(" %[^\n]",addressBook->contacts[i].email);
                                                char* vad=strstr(addressBook->contacts[i].email,"@");
                                                char* vad1=strstr(addressBook->contacts[i].email,".com");
                                                if(vad!=NULL && vad1!=NULL)
                                                {
                                                        vaildcheck=0;
                                                }
                                                else
                                                {
                                                printf("\nEmail should contain @ and .com\n");
                                                }
                                        }
                                        flag1++;
                                }
                        }
                        if(flag1==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                case 3:
                        char st2[100];
			int validMail=1;
                        while(validMail)
                        {
                                printf("Enter value to search:");
                                scanf(" %[^\n]",st2);
                                char *v1=strstr(st2,"@");
                                char *v2=strstr(st2,".com");
                                if(v1!=NULL && v2!=NULL)
                                {
                                        validMail=0;
                                }
                                else
                                {
                                        printf("\nEnter valid email ( includeing @ and .com)\n");
                                }
                        }
                        int flag2=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st2,addressBook->contacts[i].email)==0)
                                {
                                         printf("Enter the name: ");
                                        scanf(" %[^\n]",addressBook->contacts[i].name);

                                        int check=1;
                                        while(check)
                                        {
                                                printf("Enter the phone: ");
                                                scanf(" %[^\n]",addressBook->contacts[i].phone);
                                                int val=strlen(addressBook->contacts[i].phone);
                                                if(val==10)
                                                {
                                                        check=0;
                                                }
                                                else
                                                {
                                                printf("\nNumber should be 10 digits\n");
                                                }
                                        }

                                        int vaildcheck=1;
                                        while(vaildcheck)
                                        {
                                                printf("Enter the email: ");
                                                scanf(" %[^\n]",addressBook->contacts[i].email);
                                                char* vad=strstr(addressBook->contacts[i].email,"@");
                                                char* vad1=strstr(addressBook->contacts[i].email,".com");
                                                if(vad!=NULL && vad1!=NULL)
                                                {
                                                        vaildcheck=0;
                                                }
                                                else
                                                {
                                                printf("\nEmail should contain @ and .com\n");
                                                }
                                        }
                                        flag2++;
                                }
                        }
			 if(flag2==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                default :
                        printf("Invalid input");
        }
    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
   	int choice;
        printf("\nSearch Contact By:");
        printf("\n1.Name");
        printf("\n2.Phone Number");
        printf("\n3.Email");

        printf("\nEnter the choice:");
        scanf("%d",&choice);
        switch(choice)
        {
                case 1:
                        char st[100];
                        printf("Enter value to search:");
                        scanf(" %[^\n]",st);
                        int flag=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st,addressBook->contacts[i].name)==0)
                                {
					for(int j=i;j<addressBook->contactCount;j++)
					{
						strcpy(addressBook->contacts[i].name,addressBook->contacts[i+1].name);
                                        	strcpy(addressBook->contacts[i].phone,addressBook->contacts[i+1].phone);
                                        	strcpy(addressBook->contacts[i].email,addressBook->contacts[i+1].email);
					}
					flag++;
					addressBook->contactCount--;
					break;
                                }
                        }
                        if(flag==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                case 2:
                        char st1[100];
                        int numCheck=1;
                        while(numCheck)
                        {
                                printf("Enter value to search:");
                                scanf(" %[^\n]",st1);
                                int len=strlen(st1);
                                if(len==10)
                                {
                                        numCheck=0;
                                }
                                else
                                {
                                        printf("\nEnter valid number of 10 digits\n");
                                }
                        }
                        int flag1=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st1,addressBook->contacts[i].phone)==0)
                                {
					for(int j=i;j<addressBook->contactCount;j++)
					{
						strcpy(addressBook->contacts[i].name,addressBook->contacts[i+1].name);
						strcpy(addressBook->contacts[i].phone,addressBook->contacts[i+1].phone);
                                        	strcpy(addressBook->contacts[i].email,addressBook->contacts[i+1].email);
					}
                                        flag1++;
                                        addressBook->contactCount--;
					break;
                                }
                        }
                        if(flag1==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                case 3:
                        char st2[100];
			int validMail=1;
                        while(validMail)
                        {
                                printf("Enter value to search:");
                                scanf(" %[^\n]",st2);
                                char *v1=strstr(st2,"@");
                                char *v2=strstr(st2,".com");
                                if(v1!=NULL && v2!=NULL)
                                {
                                        validMail=0;
                                }
                                else
                                {
                                        printf("\nEnter valid email ( includeing @ and .com)\n");
                                }
                        }
                        int flag2=0;
                        for(int i=0;i<addressBook->contactCount;i++)
                        {
                                if(strcmp(st2,addressBook->contacts[i].email)==0)
                                {
					for(int j=i;j<addressBook->contactCount;j++)
					{
						strcpy(addressBook->contacts[i].name,addressBook->contacts[i+1].name);
                                        	strcpy(addressBook->contacts[i].phone,addressBook->contacts[i+1].phone);
                                        	strcpy(addressBook->contacts[i].email,addressBook->contacts[i+1].email);
					}
                                        flag2++;
                                        addressBook->contactCount--;
					break;
                                }
                        }
                        if(flag2==0)
                        {
                                printf("Contact not found");
                        }
                        break;
                default :
                        printf("Invalid input");
        }
}
