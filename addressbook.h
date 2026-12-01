#ifndef CONTACT_H
#define CONTACT_H
#include<stdio.h>

struct Contact{
    char name[50];
    char phone[15];
    char email[50];
};

struct AddressBook {
    struct Contact contacts[100];
    int contactCount;
    int index_record[100];
    int ir_size;
};

//Prototype for adding contacts. passing the address of addressBook to the Function
void add_contact(struct AddressBook *addressBook);
//Prototype for to Display the contacts. passing the address of addressBook to the Function
void list_contacts(struct AddressBook *addressBook);
//Prototype for to search the contacts. passing the address of addressBook to the Function
void search_contact(struct AddressBook *addressBook);
//Prototype for to edit the contacts. passing the address of addressBook to the Function
void edit_contact(struct AddressBook *addressBook);
//Prototype for deleting contacts. passing the address of addressBook to the Function
void delete_contact(struct AddressBook *addressBook);
//Prototype for saving contacts in to a file or database. passing the address of addressBook to the Function
void save_contacts(struct AddressBook *addressBook);
//Prototype for Load the contacts which are saved in a file or database. passing the address of addressBook to the Function
void load_contacts(struct AddressBook *addressBook);

#endif
