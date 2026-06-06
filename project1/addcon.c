
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include "contact.h"



int valid_name(char name[])
{
    for(int i = 0; name[i] != '\0'; i++)
        if(!isalpha(name[i]) && name[i] != ' ')
            return 0;
    return 1;
}

int valid_phone(char phone[])
{
    if(strlen(phone) != 10)
        return 0;

    for(int i = 0; phone[i] != '\0'; i++)
        if(!isdigit(phone[i]))
            return 0;

    return 1;
}

int valid_id(char email[])
{
    int at = -1, dot = -1;

    for(int i = 0; email[i] != '\0'; i++)
    {
        if(email[i] == '@') at = i;
        if(email[i] == '.') dot = i;
    }
    if(at > 0 && dot > at + 1 && email[dot+2] != '\0')

    return 1;
    return 0;
}


int duplicate_phone(struct AddressBook *addressBook, char phone[])
{
    for(int i = 0; i < addressBook->contactCount; i++)
        if(strcmp(addressBook->contacts[i].phone, phone) == 0)
            return 1;

    return 0;
}

int duplicate_id(struct AddressBook *addressBook, char email[])
{
    for(int i = 0; i < addressBook->contactCount; i++)
        if(strcmp(addressBook->contacts[i].email, email) == 0)
            return 1;

    return 0;
}

//add
void add_contact(struct AddressBook *addressBook)
{
    if(addressBook->contactCount >= MAX)
    {
        printf("Address book full!\n");
        return;
    }

    int index = addressBook->contactCount;

    while(1)
    {
        printf("Enter Name: ");
        scanf(" %[^\n]", addressBook->contacts[index].name);

        if(valid_name(addressBook->contacts[index].name))
            break;
        else
            printf("Invalid name!\n");
    }

    while(1)
    {
        printf("Enter Phone: ");
        scanf("%s", addressBook->contacts[index].phone);

        if(!valid_phone(addressBook->contacts[index].phone))
        {
            printf("Invalid phone!Enter exactly 10 digits. Try again.\n");
            continue;
        }

        if(duplicate_phone(addressBook, addressBook->contacts[index].phone))
        {
            printf("phone Number already exists! Try again.\n");
        continue;
            
        }
        break;
    }

    while(1)
    {
        printf("Enter Email: ");
        scanf("%s", addressBook->contacts[index].email);

        if(!valid_id(addressBook->contacts[index].email))
        {
            printf("Invalid email! Try again.\n");
            continue;
        }

        if(duplicate_id(addressBook, addressBook->contacts[index].email))
        {
            printf("Email already exists! Try again.\n");
            continue;
        }
        break;
    }

    addressBook->contactCount++;
    sort(addressBook);

    printf("Contact added successfully!\n");
}
void sort(struct AddressBook *addressBook)
{
    struct Contact temp;

    for(int i = 0; i < addressBook->contactCount - 1; i++)
    {
        for(int j = i + 1; j < addressBook->contactCount; j++)
        {
            if(addressBook->contacts[i].name[0] >
               addressBook->contacts[j].name[0])
            {
                temp = addressBook->contacts[i];
                addressBook->contacts[i] = addressBook->contacts[j];
                addressBook->contacts[j] = temp;
            }
        }
    }
}
    