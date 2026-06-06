
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include "contact.h"
void search_contact(struct AddressBook *addressBook)
{
    if(addressBook->contactCount == 0)
    {
        printf("No contacts available!\n");
        return;
    }

    int choice, found = 0;

    printf("\nSearch By:\n");
    printf("1. Name\n2. Phone\n3. Email\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    printf("\n--------------------------------------------------\n");

    if(choice == 1)
    {
        char name[50];
        printf("Enter name: ");
        scanf(" %[^\n]", name);

        for(int i = 0; i < addressBook->contactCount; i++)
        {
            if(strcmp(addressBook->contacts[i].name, name) == 0)
            {
                printf("Name  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                printf("--------------------------------------------------\n");
                found = 1;
            }
        }
    }

    else if(choice == 2)
    {
        char phone[15];
        printf("Enter phone: ");
        scanf("%s", phone);

        for(int i = 0; i < addressBook->contactCount; i++)
        {
            if(strcmp(addressBook->contacts[i].phone, phone) == 0)
            {
                printf("Name  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                printf("--------------------------------------------------\n");
                found = 1;
            }
        }
    }

    else if(choice == 3)
    {
        char email[50];
        printf("Enter email: ");
        scanf("%s", email);

        for(int i = 0; i < addressBook->contactCount; i++)
        {
            if(strcmp(addressBook->contacts[i].email, email) == 0)
            {
                printf("Name  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                printf("--------------------------------------------------\n");
                found = 1;
            }
        }
    }

    else
    {
        printf("Invalid choice!\n");
        return;
    }

    if(!found)
    {
        printf("Contact not found!\n");
    }
}