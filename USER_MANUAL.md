# Library Management System - User Manual

## Table of Contents
1. Introduction
2. Getting Started
3. Main Features
4. Detailed Instructions
5. Troubleshooting

---

## 1. Introduction

The Library Management System is a command-line application designed to manage library resources, users, and transactions efficiently. It provides comprehensive functionality for book management, user management, borrowing/returning operations, and transaction tracking.

---

## 2. Getting Started

### System Requirements
- Windows Operating System
- C++ Compiler with C++14 support

### Running the Program
1. Compile and run the program
2. On first launch, you'll be prompted to load sample data
   - Enter '1' to load sample books and users (recommended for testing)
   - Enter '0' to start with an empty library

---

## 3. Main Features

### 3.1 Book Management
- Add new books with Title, Author, and ISBN
- View all books in the library
- Track book availability status

### 3.2 User Management
- Register new users with ID, Name, and Contact details
- View all registered users
- Track user borrowing history

### 3.3 Borrowing and Returning
- Borrow books (automatically updates availability)
- Return books (restores availability)
- Records all transactions with timestamps

### 3.4 Search Functionality
- Search books by:
  - Title (partial match, case-insensitive)
  - Author (partial match, case-insensitive)
  - ISBN (exact match)
- Search users by:
  - ID (exact match)
  - Name (partial match, case-insensitive)

### 3.5 Sorting
- Sort books by Title (ascending order)
- Sort books by Author (ascending order)
- Uses QuickSort algorithm for efficiency

### 3.6 Transaction History
- View all transactions
- View transactions for specific user
- Displays timestamp, user info, and book details

---

## 4. Detailed Instructions

### 4.1 Adding a Book

**Steps:**
1. From main menu, select option `1` (Book Management)
2. Select option `1` (Add Book)
3. Enter the following information when prompted:
   - Book Title (e.g., "The Great Gatsby")
   - Author Name (e.g., "F. Scott Fitzgerald")
   - ISBN (e.g., "978-0-7432-7356-5")
4. System confirms: "Book added successfully!"

**Example:**
```
Enter Book Title: The Great Gatsby
Enter Author: F. Scott Fitzgerald
Enter ISBN: 978-0-7432-7356-5
Book added successfully!
```

---

### 4.2 Registering a User

**Steps:**
1. From main menu, select option `2` (User Management)
2. Select option `1` (Add User)
3. Enter the following information:
   - User ID (numeric, e.g., 101)
   - Name (e.g., "Alice Johnson")
   - Contact (e.g., "alice@email.com" or phone number)
4. System confirms: "User added successfully!"

**Example:**
```
Enter User ID: 101
Enter Name: Alice Johnson
Enter Contact: alice@email.com
User added successfully!
```

---

### 4.3 Borrowing a Book

**Steps:**
1. From main menu, select option `3` (Borrow Book)
2. Enter Book ISBN
3. Enter User ID
4. System checks:
   - Book exists in library
   - Book is available
   - User is registered
5. If successful, book status changes to "Borrowed" and transaction is recorded

**Example:**
```
Enter Book ISBN: 978-0-7432-7356-5
Enter User ID: 101
Book borrowed successfully!
```

**Possible Error Messages:**
- "Book not found!" - ISBN doesn't exist in library
- "Book is already borrowed!" - Book is currently unavailable
- "User not found!" - User ID is not registered

---

### 4.4 Returning a Book

**Steps:**
1. From main menu, select option `4` (Return Book)
2. Enter Book ISBN
3. Enter User ID
4. System checks:
   - Book exists in library
   - Book is currently borrowed
   - User is registered
5. If successful, book status changes to "Available" and transaction is recorded

**Example:**
```
Enter Book ISBN: 978-0-7432-7356-5
Enter User ID: 101
Book returned successfully!
```

---

### 4.5 Searching for Books

**By Title:**
1. From main menu, select option `5` (Search Books)
2. Select option `1` (Search by Title)
3. Enter title or partial title (case-insensitive)
4. System displays all matching books

**By Author:**
1. From main menu, select option `5` (Search Books)
2. Select option `2` (Search by Author)
3. Enter author name or partial name
4. System displays all matching books

**By ISBN:**
1. From main menu, select option `5` (Search Books)
2. Select option `3` (Search by ISBN)
3. Enter exact ISBN
4. System displays the book if found

---

### 4.6 Searching for Users

**By ID:**
1. From main menu, select option `6` (Search Users)
2. Select option `1` (Search by ID)
3. Enter User ID
4. System displays user information if found

**By Name:**
1. From main menu, select option `6` (Search Users)
2. Select option `2` (Search by Name)
3. Enter name or partial name
4. System displays all matching users

---

### 4.7 Sorting Books

**By Title:**
1. From main menu, select option `7` (Sort Books)
2. Select option `1` (Sort by Title)
3. Books are sorted alphabetically by title (A-Z)
4. Use option `9` from main menu to view sorted books

**By Author:**
1. From main menu, select option `7` (Sort Books)
2. Select option `2` (Sort by Author)
3. Books are sorted alphabetically by author name (A-Z)
4. Use option `9` from main menu to view sorted books

**Note:** Sorting is case-insensitive and permanent for the current session.

---

### 4.8 Viewing Transaction History

**All Transactions:**
1. From main menu, select option `8` (View Transaction History)
2. Select option `1` (View All Transactions)
3. System displays all borrow and return transactions with:
   - Transaction type (BORROW/RETURN)
   - User ID and Name
   - Book ISBN and Title
   - Timestamp

**User-Specific History:**
1. From main menu, select option `8` (View Transaction History)
2. Select option `2` (View User Transaction History)
3. Enter User ID
4. System displays all transactions for that user

---

### 4.9 Viewing All Books

**Steps:**
1. From main menu, select option `9` (Display All Books)
2. System displays all books with:
   - Title
   - Author
   - ISBN
   - Status (Available/Borrowed)

---

### 4.10 Viewing All Users

**Steps:**
1. From main menu, select option `10` (Display All Users)
2. System displays all registered users with:
   - User ID
   - Name
   - Contact Details

---

## 5. Troubleshooting

### Issue: "Book is already borrowed!"
**Solution:** The book is currently checked out. Use search functionality to verify book status before attempting to borrow.

### Issue: "User not found!"
**Solution:** Verify the User ID is correct. Use Search Users (option 6) to find the correct ID.

### Issue: "Book not found!"
**Solution:** Verify the ISBN is entered correctly (check for typos). Use Search Books (option 5) to find the correct ISBN.

### Issue: "Book is not currently borrowed!"
**Solution:** Cannot return a book that is not borrowed. Verify the book status using option 9.

### Issue: Invalid Input
**Solution:** Ensure you enter the correct data type:
- User ID: numeric values only
- ISBN: alphanumeric string
- Names/Titles: any text

---

## 6. Best Practices

1. **Always verify book availability** before attempting to borrow
2. **Use search functionality** to find exact ISBNs and User IDs
3. **Sort books regularly** for easier browsing
4. **Review transaction history** to track library activity
5. **Use sample data** when learning the system

---

## 7. Sample Workflow

### Complete Borrowing Workflow:
1. Display all users (option 10) - note User ID
2. Display all books (option 9) - note ISBN of available book
3. Borrow book (option 3) - enter ISBN and User ID
4. View transaction history (option 8) - verify transaction recorded
5. Display all books (option 9) - verify book status changed to "Borrowed"

### Complete Return Workflow:
1. View user transaction history (option 8 ? 2) - see what books user borrowed
2. Return book (option 4) - enter ISBN and User ID
3. View transaction history (option 8) - verify return recorded
4. Display all books (option 9) - verify book status changed to "Available"

---

## 8. Contact and Support

For issues or questions about the Library Management System, please refer to this manual or consult the system administrator.

---

**End of User Manual**
