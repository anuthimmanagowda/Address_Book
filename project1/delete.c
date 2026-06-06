#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include "contact.h"

void delete_contact(struct AddressBook *addressBook)
{
    int choice;
    printf("1.Delete by Name\n");
    printf("2.Delete by Mobile Number\n");
    printf("3.Delete by Email ID\n");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
        {
            char name[50];

            printf("Enter Name:\n");
            getchar();
            scanf("%[^\n]",name);

            int duplicate[100];
            int count=0;

            for(int i=0; i<addressBook->contactCount; i++)   
            {
                if(strcmp(addressBook->contacts[i].name, name)==0)
                {
                    duplicate[count]=i;
                    count++;
                }
            }

            if(count==0)
            {
                printf("Name not matches\n");
                return;
            }

            int del;  
            if(count==1)
            {
                del = duplicate[0];
            }
            else
            {
                printf("\nMultiple contacts found:\n");
                for(int i = 0; i < count; i++)
                {
                    int idx = duplicate[i];
                    printf("%d. %s | %s | %s\n", i+1,
                           addressBook->contacts[idx].name,
                           addressBook->contacts[idx].phone,
                           addressBook->contacts[idx].email);
                }

                int choice;
                printf("Enter the choice to delete:");
                scanf("%d",&choice);

                if(choice < 1 || choice > count)
                {
                    printf("Invalid choice\n");
                    return;
                }

                del = duplicate[choice-1];
            }

            for(int i=del; i<addressBook->contactCount-1; i++)
            {
                addressBook->contacts[i] = addressBook->contacts[i + 1];
            }

            addressBook->contactCount--;
            printf("Contact deleted successfully\n");
        }
        break;

        case 2:
        {
            getchar();
            char phone[20];
            printf("Enter phone number:\n");
            scanf("%[^\n]",phone);

            int size=0;
            int found = 0;

            for(int i=0; i<addressBook->contactCount; i++)   
            {
                if(strcmp(addressBook->contacts[i].phone,phone)!=0)
                {
                    addressBook->contacts[size] = addressBook->contacts[i];
                    size++;
                }
                else
                {
                    found=1;
                }
            }

            if(found)
            {
                addressBook->contactCount=size;
                printf("Contact deleted successfully\n");
            }
            else
            {
                printf("Mobile number not found\n");
            }
        }
        break;

        case 3:
        {
            getchar();
            char email[20];
            printf("Enter Email ID:\n");
            scanf("%[^\n]",email);

            int size=0;
            int found = 0;

            for(int i=0; i<addressBook->contactCount; i++)   
            {
                if(strcmp(addressBook->contacts[i].email,email)!=0)
                {
                    addressBook->contacts[size] = addressBook->contacts[i];
                    size++;
                }
                else
                {
                    found=1;
                }
            }

            if(found)
            {
                addressBook->contactCount=size;
                printf("Contact deleted successfully\n");
            }
            else
            {
                printf("Email ID not found\n");
            }
        }
        break;

        default:
            printf("Invalid input\n");
    }
}
