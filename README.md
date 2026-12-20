# Banking-Management-System

## Project Overview:-

The Banking Management System is a console-based application developed using C to handle basic customer banking activities. It allows users to create and manage bank accounts, check account details, perform deposits and withdrawals, and maintain transaction records.

Customer information and transaction details are managed using linked lists and stored in files for future access. This project demonstrates how C programming concepts can be used to develop a simple real-time application.

## Objectives:-

- To simplify basic banking operations through a menu-driven program.
- To maintain customer details and account information.
- To provide deposit and withdrawal facilities.
- To track customer transactions and updated balances.
- To preserve account records using file storage.
- To gain practical experience in modular C programming.

## Features:-

1. **Account Registration**
   - Create a new customer profile.
   - Automatically generate an account number and PIN.
   - Set the initial account balance.
   - Store personal and account details.

2. **Account Modification**
   - Edit existing customer information.
   - Change contact details and address.
   - Modify account type and date of birth.

3. **Account Removal**
   - Remove customer records from the system.
   - Manage account deletion through account selection.

4. **Customer Account Details**
   - Access account information using login verification.
   - Display personal details and current balance.

5. **Deposit Operation**
   - Add funds to a customer account.
   - Record the deposited amount.
   - Reflect the updated balance.

6. **Withdrawal Operation**
   - Process withdrawals from customer accounts.
   - Check the available balance before withdrawal.
   - Update the balance after successful transactions.

7. **Account Listing**
   - Display all available customer accounts.
   - View account numbers, customer names, account types and balances.

8. **Transaction Records**
   - Store deposit and withdrawal details.
   - Maintain transaction date and time.
   - Display the transaction history of a customer.

9. **Data Storage**
   - Store customer and transaction information in a data file.
   - Load previously saved records when the application starts.

10. **Application Exit**
    - Save the latest account information.
    - Close the application safely.

## Technologies Used:-

- Programming Language: C
- Compiler: GCC
- Operating System: Linux
- Code Editor: Vim
- Build System: Makefile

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
- Pointers
- Singly Linked Lists
- Dynamic Memory Allocation
- Functions and Modular Programming
- File Operations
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

- Introduce fund transfer between customer accounts.
- Improve account security with PIN hashing.
- Add automatic interest calculation.
- Provide separate administrator and customer access.
- Use SQLite for advanced data management.
- Develop a graphical interface for better usability.

## Conclusion:-

The Banking Management System provides a simple way to manage customer accounts and banking transactions through a C application. It helped in understanding linked lists, pointers, dynamic memory allocation, and file handling by applying them in a practical project.
