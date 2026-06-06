
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include "contact.h"

void sort_contacts(struct AddressBook *addressBook)
{
    struct Contact temp;

    for(int i = 0; i < addressBook->contactCount - 1; i++)
    {
        for(int j = i + 1; j < addressBook->contactCount; j++)
        {
            
            if(strcmp(addressBook->contacts[i].name,
                      addressBook->contacts[j].name) > 0)
            {
                temp = addressBook->contacts[i];
                addressBook->contacts[i] = addressBook->contacts[j];
                addressBook->contacts[j] = temp;
            }
        }
    }
}


void list_contacts(struct AddressBook *addressBook)
{
    if(addressBook->contactCount == 0)
    {
        printf("No contacts available!\n");
        return;
    }


    sort_contacts(addressBook);

    printf("\n+----+----------------------+--------------+---------------------------+\n");
    printf("| No | Name                 | Phone        | Email                     |\n");
    printf("+----+----------------------+--------------+---------------------------+\n");

    for(int i = 0; i < addressBook->contactCount; i++)
    {
         printf("| %-2d | %-20.20s | %-12.12s | %-25.25s |\n",
            i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);
    }

    printf("+----+----------------------+--------------+---------------------------+\n");
}
