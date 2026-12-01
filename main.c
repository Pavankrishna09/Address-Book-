/*
  Author : Maruboyina Pavan Krishna

ADDRESS BOOK

A simple command-line address book written in C. It lets you add, search, edit, delete and list
contacts, with input validation for phone numbers and email addresses. Contacts are saved to a CSV
file so they persist between runs.

• Add a contact (name, phone, email)
• Search by name, phone number, or email
• Edit any field of an existing contact
• Delete a contact (with confirmation)
• List all contacts in a formatted table
• Persistent storage in database.csv (loaded on startup, saved on exit)
• Input validation with duplicate detection 
*/

#include "addressbook.h"

int main() 
{
    int choice;

    struct AddressBook addressBook;
    addressBook.contactCount = 0;
    addressBook.ir_size = 0;
	load_contacts(&addressBook);

    do 
    {
	printf("\nAddress Book Menu:\n");
	printf("1. Add/Create contact\n");
	printf("2. Search contact\n");
	printf("3. Edit contact\n");
	printf("4. Delete contact\n");
	printf("5. List all contacts\n");
	printf("6. Exit\n");
	printf("Enter your choice: ");

	
	scanf("%d", &choice);
	switch (choice) 
	{
	    case 1:
		//Creating/adding the contact.... 
		add_contact(&addressBook);
		break;
	    case 2:
		//Searching the contact...
		search_contact(&addressBook);
		break;
	    case 3:
		//Editing the contact....
		edit_contact(&addressBook);
		break;
	    case 4:
		//Deleting the contact....
		delete_contact(&addressBook);
		break;
	    case 5:
		//Listing the contact....
		list_contacts(&addressBook);
		break;
	    case 6:
		//Save contacts into the database.csv before Exit..
		save_contacts(&addressBook);
		printf("Saving and Exiting...\n");
		break;
	    default:
		//If the user selects invalid choice.... 
		printf("Invalid choice. Please try again.\n");
	}
    } while (choice != 6);

    return 0;
}
