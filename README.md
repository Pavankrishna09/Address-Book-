# Address-Book Managment using C 
# Address Book Management System in C

## Project Description

The Address Book Management System is a menu-driven application developed using C programming. It provides an efficient way to manage contact information, including names, phone numbers, and email addresses.

The application supports adding, searching, editing, deleting, and displaying contacts. It implements input validation to ensure valid phone numbers and email addresses while preventing duplicate entries.

The project uses structures and arrays for contact management and file handling for persistent data storage. All contact information is saved in a CSV file (`database.csv`), allowing data to be loaded when the application starts and saved when the user exits.

## Key Features
- Add new contacts.
- Search contacts using name, phone number, or email.
- Edit existing contact details.
- Delete contacts with confirmation.
- Display all saved contacts.
- Validate phone numbers and email addresses.
- Detect duplicate phone numbers and email addresses.
- Store contact details using CSV file handling.

## Technologies & Concepts Used
- Programming Language: C
- Structures
- Arrays
- Functions
- Pointers
- File Handling
- String Manipulation
- Input Validation
- Data Persistence using CSV files

## Compilation and Execution

```bash
gcc main.c addressbook.c -o addressbook
./addressbook
```

## Learning Outcomes

- Improved understanding of C programming fundamentals.
- Practical implementation of structures and arrays.
- Hands-on experience with file operations.
- Understanding of modular programming and function-based design.
- Implementing validation and data management logic.
