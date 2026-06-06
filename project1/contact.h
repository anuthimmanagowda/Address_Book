#ifndef CONTACT_H
#define CONTACT_H

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100


struct Contact
{
    char name[50];
    char phone[15];
    char email[50];
};

struct AddressBook
{
    struct Contact contacts[MAX];
    int contactCount;
};


void add_contact(struct AddressBook *addressBook);
void search_contact(struct AddressBook *addressBook);
void edit_contact(struct AddressBook *addressBook);
void delete_contact(struct AddressBook *addressBook);
void list_contacts(struct AddressBook *addressBook);
void sort(struct AddressBook *addressBook);
void load_contact(struct AddressBook *addressBook);
void save_contact(struct AddressBook *addressBook);


int valid_name(char name[]);
int valid_phone(char phone[]);
int valid_id(char email[]);

int duplicate_phone(struct AddressBook *addressBook, char phone[]);
int duplicate_id(struct AddressBook *addressBook, char email[]);


int compare_names(char a[], char b[]);
int is_equal(char a[], char b[]);

#endif