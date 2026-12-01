#include "addressbook.h"
#include<string.h>
#include<ctype.h>

void clear_buffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

void phone_validation(struct AddressBook *addressBook, char phone[], int index)
{
    again:
    printf("Enter phone number: ");
    scanf("%14s", phone);
    clear_buffer();

    // Phone number must be exactly 10 digits
    if (strlen(phone) != 10)
    {
        printf("Phone number must have exactly 10 digits.\n");
        goto again;
    }

    // First digit must be between 6 and 9
    if (phone[0] < '6' || phone[0] > '9')
    {
        printf("Phone number must start with a digit from 6 to 9.\n");
        goto again;
    }

    // Every character must be a digit
    char *ptr = phone;

    while (*ptr != '\0')
    {
        if (*ptr < '0' || *ptr > '9')
        {
            printf("Phone number must contain only digits.\n");
            goto again;
        }
        ptr++;
    }
    // Check duplicate phone number
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        if (i != index)
        {
            if (strcmp(phone, addressBook->contacts[i].phone) == 0)
            {
                printf("Phone number already exists.\n");
                goto again;
            }
        }
    }
}
void email_validation(struct AddressBook *addressBook, char mail[], int index)
{
    again:
    printf("Enter email: ");
    scanf("%49s", mail);
    clear_buffer();

    // Convert email to lowercase
    for (char *p = mail; *p != '\0'; p++)
    {
        *p = tolower((unsigned char)*p);
    }

    // Email must contain @
    char *x = strchr(mail, '@');
    if (x == NULL)
    {
        printf("Email must contain @.\n");
        goto again;
    }

    // Email must not start with @
    if (x == mail)
    {
        printf("Email must not start with @.\n");
        goto again;
    }

    // Only one @ is allowed
    if (x != strrchr(mail, '@'))
    {
        printf("Email must contain only one @.\n");
        goto again;
    }

    // Check allowed characters
    for (int i = 0; mail[i] != '\0'; i++)
    {
        if (!isalnum((unsigned char)mail[i]) &&
            mail[i] != '.' &&
            mail[i] != '_' &&
            mail[i] != '-' &&
            mail[i] != '@')
        {
            printf("Email can contain only letters, digits and . _ - @\n");
            goto again;
        }

        // Two dots together are not allowed
        if (mail[i] == '.' && mail[i + 1] == '.')
        {
            printf("Email must not have two dots together.\n");
            goto again;
        }
    }

    // No dot immediately after @
    if (x[1] == '.')
    {
        printf("Email must not have a dot after @.\n");
        goto again;
    }

    // Email must end with .com
    char *dot = strrchr(mail, '.');

    if (dot == NULL || strcmp(dot, ".com") != 0)
    {
        printf("Email must end with .com.\n");
        goto again;
    }

    // Check duplicate email
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        if (i != index)
        {
            if (strcmp(mail, addressBook->contacts[i].email) == 0)
            {
                printf("Email already exists.\n");
                goto again;
            }
        }
    }
}

void add_contact(struct AddressBook *addressBook)
{
    getchar();// consume newline left by scanf("%d", &choice)
    printf("Enter the name of the contact: ");
    scanf("%49[^\n]",addressBook->contacts[addressBook->contactCount].name);
    getchar();
    phone_validation(addressBook,addressBook->contacts[addressBook->contactCount].phone,-1);
    email_validation(addressBook,addressBook->contacts[addressBook->contactCount].email,-1);

    addressBook->contactCount++;
    printf("\nContact added successfully!\n");
}
void list_contacts(struct AddressBook *addressBook)
{
    if (addressBook->contactCount == 0)
    {
        printf("No contacts found.\n");
        return;
    }
    printf("\n%-5s %-25s %-15s %-30s\n","No.", "Name", "Phone", "Email");
    printf("--------------------------------------------------------------------------\n");
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        printf("%-5d %-25s %-15s %-30s\n",i + 1,addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
}
void search_contact(struct AddressBook *addressBook)
{
    /* if( addressBook->ir_size == 0 )
	printf("Contact not found\n");
    else
    {
	// Print the searched contacts
    } */
    addressBook->ir_size=0;
    int choice;
    int found = 0;
    printf("\n1. Search by name\n");
    printf("2. Search by phone number\n");
    printf("3. Search by email\n");
    printf("Enter your choice: ");

    scanf("%d", &choice);
    getchar();

    if (choice == 1)
    {
        char name[50];

        printf("Enter name to search: ");
        scanf("%49[^\n]", name);
        getchar();
        for (int i = 0; i < addressBook->contactCount; i++)
        {
            if (strcmp(name, addressBook->contacts[i].name) == 0)
            {
                printf("\nName  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                addressBook->index_record[addressBook->ir_size] = i;
                addressBook->ir_size++;
                found = 1;
            }
        }
    }
    else if (choice == 2)
    {
        char phone[15];
        printf("Enter phone number to search: ");
        scanf("%14s", phone);
        getchar();
        for (int i = 0; i < addressBook->contactCount; i++)
        {
            if (strcmp(phone, addressBook->contacts[i].phone) == 0)
            {
                printf("\nName  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                addressBook->index_record[addressBook->ir_size] = i;
                addressBook->ir_size++;
                found = 1;
                break;
            }
        }
    }
    else if (choice == 3)
    {
        char mail[50];
        printf("Enter email to search: ");
        scanf("%49s", mail);
        getchar();
        for (int i = 0; mail[i] != '\0'; i++)
        {
            mail[i] = tolower((unsigned char)mail[i]);
        }
        for (int i = 0; i < addressBook->contactCount; i++)
        {
            if (strcmp(mail, addressBook->contacts[i].email) == 0)
            {
                printf("\nName  : %s\n", addressBook->contacts[i].name);
                printf("Phone : %s\n", addressBook->contacts[i].phone);
                printf("Email : %s\n", addressBook->contacts[i].email);
                addressBook->index_record[addressBook->ir_size] = i;
                addressBook->ir_size++;
                found = 1;
                break;
            }
        }
    }
    else
    {
        printf("Invalid choice.\n");
        return;
    }

    if (!found)
    {
        printf("\nContact not found.\n");
    }
}
void edit_contact(struct AddressBook *addressBook)
{
    search_contact(addressBook);

    if (addressBook->ir_size == 0)
    {
        return;
    }

    int choice;
    int contact_index;

    printf("\nSelect contact number to edit: ");
    scanf("%d", &contact_index);
    getchar();

    if (contact_index < 1 || contact_index > addressBook->ir_size)
    {
        printf("Invalid contact number.\n");
        return;
    }
    int index = addressBook->index_record[contact_index - 1];

    do
    {
        printf("\n1. Edit name\n");
        printf("2. Edit phone number\n");
        printf("3. Edit email\n");
        printf("4. Save and exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
            case 1:
                printf("Enter new name: ");
                scanf("%49[^\n]", addressBook->contacts[index].name);
                getchar();
                break;

            case 2:
                phone_validation(addressBook,addressBook->contacts[index].phone,index);
                break;

            case 3:
                email_validation(addressBook,addressBook->contacts[index].email,index);
                break;

            case 4:
                printf("Contact edited and saved successfully.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 4);
}
void delete_contact(struct AddressBook *addressBook)
{
    int choice;
    int contact_no;

    search_contact(addressBook);

    if (addressBook->ir_size == 0)
    {
        printf("No contact found.\n");
        return;
    }
    printf("Enter contact number to delete: ");
    scanf("%d", &contact_no);
    getchar();

    if (contact_no < 1 || contact_no > addressBook->ir_size)
    {
        printf("Invalid contact number.\n");
        return;
    }
    int index = addressBook->index_record[contact_no - 1];

    printf("1. Delete\n");
    printf("2. Cancel\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    getchar();

    if (choice == 1)
    {
        for (int i = index; i < addressBook->contactCount - 1; i++)
        {
            addressBook->contacts[i] = addressBook->contacts[i + 1];
        }
        addressBook->contactCount--;
        printf("Contact deleted successfully.\n");
    }
    else
    {
        printf("Deletion cancelled.\n");
    }
}

void save_contacts(struct AddressBook *addressBook)
{
   FILE *file=fopen("database.csv","w");
   if(file==NULL)
   {
      printf("Could not save contacts to database.csv\n");
      return;
   }
   for(int i=0;i<addressBook->contactCount;i++)
   {
      fprintf(file,"%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
   }
   fclose(file);
}

void load_contacts(struct AddressBook *addressBook)
{
   FILE *file=fopen("database.csv","r");
   // no file yet: nothing to load, start with an empty address book
   if(file==NULL)
   {
      return;
   }
   int max_contacts=(int)(sizeof(addressBook->contacts)/sizeof(addressBook->contacts[0]));
   while(addressBook->contactCount<max_contacts)
   {
      struct Contact c;
      // matches the format written by save_contacts: name,phone,email
      int fields=fscanf(file," %49[^,],%14[^,],%49[^\n]",c.name,c.phone,c.email);
      if(fields!=3)
      {
         break;
      }
      addressBook->contacts[addressBook->contactCount]=c;
      addressBook->contactCount++;
   }
   fclose(file);
}
