# Banking-Management-System

## Project Overview:-

The Banking Management System is a menu-driven C application developed to handle essential banking activities. It provides options to create customer accounts, modify account information, manage deposits and withdrawals, and view transaction details.

The application maintains customer records using a singly linked list and uses file handling to store information for future use. It is designed to demonstrate the practical application of fundamental C programming concepts through a banking-related project.

## Objectives:-

- To build a basic banking application using the C programming language.
- To organize and maintain customer account records.
- To handle deposits and withdrawals with balance verification.
- To maintain separate transaction records for each customer.
- To provide data storage and retrieval using file handling.
- To improve practical knowledge of pointers and linked list operations.

## Features:-

1. **New Account Creation**
   - Add new customers to the banking system.
   - Automatically generate account numbers and four-digit PINs.
   - Provide an initial account balance.
   - Collect and validate customer information.

2. **Update Customer Information**
   - Edit the details of existing customers.
   - Modify name, address, phone number and email.
   - Change account type and date of birth.

3. **Account Deletion**
   - Remove an existing account from the system.
   - Delete associated customer records and transaction data.

4. **View Account Details**
   - Access customer information through account login.
   - Verify account credentials using account number and PIN.
   - Display account details and available balance.

5. **Money Deposit**
   - Accept deposit amounts from customers.
   - Add the amount to the existing balance.
   - Record the transaction details.

6. **Money Withdrawal**
   - Process withdrawal requests.
   - Validate the requested amount.
   - Prevent transactions when sufficient balance is unavailable.

7. **View All Customer Accounts**
   - List all registered customer accounts.
   - Display account number, name, account type and balance.
   - Show the total number of registered accounts.

8. **Transaction History**
   - Maintain records of customer transactions.
   - Display deposit and withdrawal information.
   - Include transaction amount, date and updated balance.

9. **File Management**
   - Store customer details and transaction records in a data file.
   - Retrieve previously stored information when restarting the application.

10. **Exit Application**
    - Save the latest changes before closing.
    - Release allocated memory and terminate the program.

## Technologies Used:-

- Programming Language: C
- Compiler: GCC
- Operating System: Linux
- Editor: Vim
- Build Tool: Makefile
- Data Storage: File Handling

## Project Structure:-

```text
BankingManagementSystem/
│
├── main.c
├── input.c
├── list.c
├── customer.c
├── accounts.c
├── transaction.c
├── display.c
├── save.c
├── banking.h
├── Makefile
├── bank_data.dat
└── README.md
```

## Programming Concepts Applied:-

- Structures and Enumerations
- Pointers and Pointer Operations
- Singly Linked List Implementation
- Dynamic Memory Allocation
- Modular Programming using Functions
- File Handling and Data Persistence
- Input Validation
- Conditional Statements and Loops

## Main Menu:-

```text
========== BANKING MANAGEMENT SYSTEM ==========

1. Create New Account
2. Update Account Details
3. Delete Account
4. View an Account
5. Deposit Money
6. Withdraw Money
7. View All Accounts
8. Transaction History
9. Save
10. Exit

================================================

Enter your choice:
```

## Future Enhancements:-

- Add money transfer functionality between accounts.
- Implement secure PIN hashing for better protection.
- Introduce interest calculation for savings accounts.
- Add separate administrator and customer login facilities.
- Integrate SQLite database for improved data management.
- Develop a graphical user interface for easier interaction.

## Conclusion:-

This project provides practical experience in developing a banking application using C. It demonstrates how customer information, account operations and transaction records can be managed through linked lists and file handling. It also helped strengthen programming and problem-solving skills through modular development.
