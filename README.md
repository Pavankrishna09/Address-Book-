# Address-Book Managment system using C 

## 1. Project Overview

The **Address Book Management System** is a menu-driven command-line application developed using the C programming language. The main objective of this project is to efficiently manage contact information such as names, phone numbers, and email addresses.

The application provides essential contact management operations, including adding, searching, editing, deleting, and displaying contacts.

It uses **structures and arrays** to organize contact information and **file handling** to store contact details permanently in a CSV file. The stored information is automatically loaded when the application starts and saved when the user exits through the menu.

The project also implements input validation and duplicate detection to maintain the correctness and consistency of contact information.

## 2. Features

The application provides the following functionalities:

### 2.1 Add Contact
- Allows users to create a new contact.
- Accepts name, phone number, and email address.
- Validates phone numbers and email addresses before storing them.
- Prevents duplicate phone numbers and email addresses.

### 2.2 Search Contact
Users can search for existing contacts using three different options:

- **Search by Name:** Searches using an exact, case-sensitive name match and displays all matching contacts.
- **Search by Phone Number:** Searches using an exact phone number match and displays the first matching contact.
- **Search by Email:** Searches using an exact, case-insensitive email match and displays the first matching contact.

### 2.3 Edit Contact
- Allows users to modify existing contact information.
- Searches for the contact before editing.
- Allows modification of the name, phone number, and email address.
- Provides an option to finish editing.

### 2.4 Delete Contact
- Searches for the contact before deletion.
- Displays matching search results.
- Allows users to select a contact from the search results.
- Requests confirmation before deleting the contact.

### 2.5 Display Contacts
- Displays all stored contacts.
- Presents contact information in a formatted table.
- Helps users view and manage their saved contact details.

### 2.6 File Handling and Data Persistence
- Uses `database.csv` to store contact information.
- Loads previously saved contacts when the application starts.
- Saves contact information when the user selects the Exit option.
- Maintains contact details even after the program terminates.

## 3. Technologies and Concepts Used

| Technology / Concept | Purpose |
|---|---|
| C Programming | Core application development |
| Structures | Organizing contact information |
| Arrays | Managing multiple contacts |
| Functions | Modular implementation of operations |
| String Handling | Processing names, phone numbers, and emails |
| File Handling | Reading and writing contact information |
| CSV File | Persistent contact storage |
| Input Validation | Checking valid user input |
| Duplicate Detection | Preventing duplicate contact details |

## 4. Data Structures

The project uses two structures to manage contact information.

### Contact Structure

```c
struct Contact
{
    char name[50];
    char phone[15];
    char email[50];
};
```

This structure stores the individual details of each contact.

### AddressBook Structure

```c
struct AddressBook
{
    struct Contact contacts[100];
    int contactCount;
    int index_record[100];
    int ir_size;
};
```

**Structure Members:**

- `contacts[100]`: Stores contact details. The address book is designed to hold up to 100 contacts.
- `contactCount`: Maintains the total number of contacts.
- `index_record[100]`: Stores the indexes of the latest search results.
- `ir_size`: Maintains the number of search results.

## 5. Input Validation Rules

The application implements validation rules to ensure that contact information follows the specified format.

### Phone Number Validation

- Must contain exactly 10 digits.
- Only numeric digits are accepted.
- Must start with a digit between 6 and 9.
- Duplicate phone numbers are not allowed.

### Email Validation

- Automatically converts email addresses into lowercase.
- Must contain exactly one `@` symbol.
- The `@` symbol must not appear at the beginning.
- Only letters, digits, and the following special characters are allowed: `.`, `_`, `-`, `@`.
- Consecutive dots are not allowed.
- A dot immediately after `@` is not allowed.
- Email addresses must end with `.com`.
- Duplicate email addresses are not allowed.

## 6. Project Structure

```text
Address-Book/
|
|-- addressbook.h
|-- addressbook.c
|-- main.c
|-- database.csv
`-- README.md
```

**File Description:**

- `addressbook.h`: Contains structure definitions and function declarations.
- `addressbook.c`: Contains contact management operations, input validation, and file handling.
- `main.c`: Contains the main function and menu-driven program execution.
- `database.csv`: Stores contact information in CSV format. It is automatically generated during the first save.
- `README.md`: Contains project documentation.

## 7. Application Menu

When the application starts, it displays the following menu:

```text
Address Book Menu:

1. Add/Create Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. List All Contacts
6. Exit
```

Users can select an option to perform the required operation.

Selecting option 6 saves all contacts to `database.csv` and terminates the application.

**Note:** Contact information is written to the CSV file only when the user exits through menu option 6. Closing the terminal directly without using this option may result in losing unsaved changes.

## 8. CSV File Storage Format

Contact information is stored in `database.csv`, with each contact represented as a separate line.

**Format:**

```text
name,phone,email
```

**Example:**

```text
John Doe,9876543210,john.doe@example.com
Jane Smith,8123456789,jane_smith@example.com
```

This allows contact information to be loaded and reused when the application is executed again.

## 9. Compilation and Execution

### Prerequisites

- GCC compiler
- Linux / Ubuntu / WSL or Windows with MinGW

### Step 1: Clone the Repository

```bash
git clone <your-repository-url>
```

### Step 2: Navigate to the Project Directory

```bash
cd Address-Book
```

### Step 3: Compile the Program

```bash
gcc main.c addressbook.c -o addressbook
```

### Step 4: Execute the Application

For Linux / Ubuntu / WSL:

```bash
./addressbook
```

For Windows (MinGW):

```bash
addressbook.exe
```

## 10. Learning Outcomes

Through this project, I gained practical experience in:

- Implementing menu-driven applications using C.
- Designing and working with user-defined structures.
- Managing multiple records using arrays.
- Developing modular programs using functions.
- Performing string manipulation and input validation.
- Implementing file handling operations.
- Reading and writing structured data using CSV files.
- Managing contact records through searching, editing, and deletion.
- Understanding data persistence across multiple program executions.
- Improving problem-solving and logical thinking skills.

## 11. Known Limitations

- Names containing commas can cause issues with CSV storage and retrieval.
- The 100-contact limit is enforced when loading contacts from the file but is not currently enforced when adding new contacts.
- Only `.com` email addresses are accepted.
- Contact information is saved only when exiting through menu option 6.

## 12. Future Enhancements

The following improvements can be implemented in future versions:

- Enforce the maximum contact limit while adding new contacts.
- Implement case-insensitive name searching.
- Support partial name matching.
- Automatically save contact information after every modification.
- Support additional email domains such as `.org`, `.in`, and `.net`.
- Handle commas in contact names while storing data in CSV format.

## 13. Author

**Pavan Krishna Maruboyina**

Developed as a C programming project to gain practical experience in data structures, modular programming, input validation, and file handling.
