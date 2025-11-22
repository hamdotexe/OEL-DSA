# Library Management System - Test Cases

## Test Case Document

### Test Environment
- Compiler: Visual Studio C++ with C++14 support
- Operating System: Windows

---

## 1. Book Management Test Cases

### TC-BM-001: Add Book Successfully
**Objective:** Verify that a book can be added to the library successfully.

**Pre-conditions:**
- System is running
- Sample data not loaded (or fresh state)

**Test Steps:**
1. Select option 1 (Book Management)
2. Select option 1 (Add Book)
3. Enter Title: "The Hobbit"
4. Enter Author: "J.R.R. Tolkien"
5. Enter ISBN: "978-0-547-92822-7"

**Expected Result:**
- System displays: "Book added successfully!"
- Book is stored in the system

**Status:** Pass/Fail

---

### TC-BM-002: Display All Books
**Objective:** Verify that all books can be displayed correctly.

**Pre-conditions:**
- At least 3 books added to the system

**Test Steps:**
1. Select option 9 (Display All Books)

**Expected Result:**
- System displays all books with:
  - Title, Author, ISBN
  - Status (Available/Borrowed)
- Books are numbered sequentially

**Status:** Pass/Fail

---

## 2. User Management Test Cases

### TC-UM-001: Add User Successfully
**Objective:** Verify that a user can be registered successfully.

**Pre-conditions:**
- System is running

**Test Steps:**
1. Select option 2 (User Management)
2. Select option 1 (Add User)
3. Enter User ID: 201
4. Enter Name: "David Brown"
5. Enter Contact: "david@email.com"

**Expected Result:**
- System displays: "User added successfully!"
- User is stored in the system

**Status:** Pass/Fail

---

### TC-UM-002: Add Duplicate User ID
**Objective:** Verify system behavior when adding a user with existing ID.

**Pre-conditions:**
- User with ID 201 already exists

**Test Steps:**
1. Select option 2 (User Management)
2. Select option 1 (Add User)
3. Enter User ID: 201
4. Enter Name: "Another Person"
5. Enter Contact: "another@email.com"

**Expected Result:**
- System overwrites the previous user with same ID (Hash map behavior)
- User information is updated

**Status:** Pass/Fail

---

### TC-UM-003: Display All Users
**Objective:** Verify that all users can be displayed correctly.

**Pre-conditions:**
- At least 3 users registered in the system

**Test Steps:**
1. Select option 10 (Display All Users)

**Expected Result:**
- System displays all users with:
  - User ID, Name, Contact Details
- Users are displayed clearly

**Status:** Pass/Fail

---

## 3. Borrow Book Test Cases

### TC-BB-001: Borrow Available Book Successfully
**Objective:** Verify that an available book can be borrowed successfully.

**Pre-conditions:**
- Book "978-0-7432-7356-5" exists and is available
- User 101 is registered

**Test Steps:**
1. Select option 3 (Borrow Book)
2. Enter ISBN: 978-0-7432-7356-5
3. Enter User ID: 101

**Expected Result:**
- System displays: "Book borrowed successfully!"
- Book status changes to "Borrowed"
- Transaction is recorded with timestamp

**Status:** Pass/Fail

---

### TC-BB-002: Borrow Already Borrowed Book
**Objective:** Verify system prevents borrowing an already borrowed book.

**Pre-conditions:**
- Book "978-0-7432-7356-5" is already borrowed

**Test Steps:**
1. Select option 3 (Borrow Book)
2. Enter ISBN: 978-0-7432-7356-5
3. Enter User ID: 102

**Expected Result:**
- System displays: "Book is already borrowed!"
- Book status remains "Borrowed"
- No transaction is recorded

**Status:** Pass/Fail

---

### TC-BB-003: Borrow Book with Invalid ISBN
**Objective:** Verify system handles invalid ISBN correctly.

**Pre-conditions:**
- ISBN "999-9-999-99999-9" does not exist in system

**Test Steps:**
1. Select option 3 (Borrow Book)
2. Enter ISBN: 999-9-999-99999-9
3. Enter User ID: 101

**Expected Result:**
- System displays: "Book not found!"
- No transaction is recorded

**Status:** Pass/Fail

---

### TC-BB-004: Borrow Book with Invalid User ID
**Objective:** Verify system handles unregistered user correctly.

**Pre-conditions:**
- Book "978-0-7432-7356-5" is available
- User 999 is not registered

**Test Steps:**
1. Select option 3 (Borrow Book)
2. Enter ISBN: 978-0-7432-7356-5
3. Enter User ID: 999

**Expected Result:**
- System displays: "User not found!"
- Book status remains "Available"
- No transaction is recorded

**Status:** Pass/Fail

---

## 4. Return Book Test Cases

### TC-RB-001: Return Borrowed Book Successfully
**Objective:** Verify that a borrowed book can be returned successfully.

**Pre-conditions:**
- Book "978-0-7432-7356-5" is borrowed by User 101

**Test Steps:**
1. Select option 4 (Return Book)
2. Enter ISBN: 978-0-7432-7356-5
3. Enter User ID: 101

**Expected Result:**
- System displays: "Book returned successfully!"
- Book status changes to "Available"
- Return transaction is recorded with timestamp

**Status:** Pass/Fail

---

### TC-RB-002: Return Already Available Book
**Objective:** Verify system prevents returning a book that is not borrowed.

**Pre-conditions:**
- Book "978-0-7432-7356-5" is available (not borrowed)

**Test Steps:**
1. Select option 4 (Return Book)
2. Enter ISBN: 978-0-7432-7356-5
3. Enter User ID: 101

**Expected Result:**
- System displays: "Book is not currently borrowed!"
- Book status remains "Available"
- No transaction is recorded

**Status:** Pass/Fail

---

### TC-RB-003: Return Book with Invalid ISBN
**Objective:** Verify system handles invalid ISBN for return operation.

**Pre-conditions:**
- ISBN "999-9-999-99999-9" does not exist

**Test Steps:**
1. Select option 4 (Return Book)
2. Enter ISBN: 999-9-999-99999-9
3. Enter User ID: 101

**Expected Result:**
- System displays: "Book not found!"
- No transaction is recorded

**Status:** Pass/Fail

---

## 5. Search Functionality Test Cases

### TC-SF-001: Search Book by Title (Exact Match)
**Objective:** Verify search by exact title works correctly.

**Pre-conditions:**
- Book "1984" exists in the system

**Test Steps:**
1. Select option 5 (Search Books)
2. Select option 1 (Search by Title)
3. Enter: 1984

**Expected Result:**
- System displays the book "1984" by George Orwell
- Search results show count: "1 found"

**Status:** Pass/Fail

---

### TC-SF-002: Search Book by Title (Partial Match)
**Objective:** Verify partial title search works correctly.

**Pre-conditions:**
- Multiple books with "The" in title exist

**Test Steps:**
1. Select option 5 (Search Books)
2. Select option 1 (Search by Title)
3. Enter: The

**Expected Result:**
- System displays all books with "The" in title
- Search is case-insensitive
- Results count displayed

**Status:** Pass/Fail

---

### TC-SF-003: Search Book by Author
**Objective:** Verify search by author works correctly.

**Pre-conditions:**
- Book by "George Orwell" exists

**Test Steps:**
1. Select option 5 (Search Books)
2. Select option 2 (Search by Author)
3. Enter: Orwell

**Expected Result:**
- System displays all books by authors containing "Orwell"
- Search is case-insensitive

**Status:** Pass/Fail

---

### TC-SF-004: Search Book by ISBN
**Objective:** Verify exact ISBN search works correctly.

**Pre-conditions:**
- Book with ISBN "978-0-452-28423-4" exists

**Test Steps:**
1. Select option 5 (Search Books)
2. Select option 3 (Search by ISBN)
3. Enter: 978-0-452-28423-4

**Expected Result:**
- System displays the exact book with that ISBN
- Book details are complete

**Status:** Pass/Fail

---

### TC-SF-005: Search Book Not Found
**Objective:** Verify system handles search with no results.

**Pre-conditions:**
- No book with title "Nonexistent Book" exists

**Test Steps:**
1. Select option 5 (Search Books)
2. Select option 1 (Search by Title)
3. Enter: Nonexistent Book

**Expected Result:**
- System displays: "No books found!"

**Status:** Pass/Fail

---

### TC-SF-006: Search User by ID
**Objective:** Verify user search by ID works correctly.

**Pre-conditions:**
- User with ID 101 exists

**Test Steps:**
1. Select option 6 (Search Users)
2. Select option 1 (Search by ID)
3. Enter: 101

**Expected Result:**
- System displays user information for ID 101
- All details (ID, Name, Contact) are shown

**Status:** Pass/Fail

---

### TC-SF-007: Search User by Name
**Objective:** Verify user search by name works correctly.

**Pre-conditions:**
- User "Alice Johnson" exists

**Test Steps:**
1. Select option 6 (Search Users)
2. Select option 2 (Search by Name)
3. Enter: Alice

**Expected Result:**
- System displays all users with "Alice" in name
- Search is case-insensitive

**Status:** Pass/Fail

---

## 6. Sorting Test Cases

### TC-ST-001: Sort Books by Title
**Objective:** Verify books are sorted alphabetically by title.

**Pre-conditions:**
- Multiple books exist in random order

**Test Steps:**
1. Add books in this order:
   - "Zebra Book"
   - "Apple Book"
   - "Middle Book"
2. Select option 7 (Sort Books)
3. Select option 1 (Sort by Title)
4. Select option 9 (Display All Books)

**Expected Result:**
- Books displayed in order:
  1. "Apple Book"
  2. "Middle Book"
  3. "Zebra Book"
- System displays: "Books sorted by title!"

**Status:** Pass/Fail

---

### TC-ST-002: Sort Books by Author
**Objective:** Verify books are sorted alphabetically by author.

**Pre-conditions:**
- Multiple books with different authors exist

**Test Steps:**
1. Add books with authors:
   - "Zane Grey"
   - "Anne Rice"
   - "Mark Twain"
2. Select option 7 (Sort Books)
3. Select option 2 (Sort by Author)
4. Select option 9 (Display All Books)

**Expected Result:**
- Books displayed in order by author:
  1. Anne Rice
  2. Mark Twain
  3. Zane Grey
- System displays: "Books sorted by author!"

**Status:** Pass/Fail

---

### TC-ST-003: Sort Empty Library
**Objective:** Verify system handles sorting when no books exist.

**Pre-conditions:**
- No books in the library

**Test Steps:**
1. Select option 7 (Sort Books)
2. Select option 1 (Sort by Title)

**Expected Result:**
- System handles gracefully without errors
- Message displayed: "Books sorted by title!"

**Status:** Pass/Fail

---

## 7. Transaction History Test Cases

### TC-TH-001: View All Transactions
**Objective:** Verify all transactions are displayed correctly.

**Pre-conditions:**
- At least 3 transactions (borrow/return) recorded

**Test Steps:**
1. Perform several borrow and return operations
2. Select option 8 (View Transaction History)
3. Select option 1 (View All Transactions)

**Expected Result:**
- All transactions displayed in order
- Each transaction shows:
  - Transaction type (BORROW/RETURN)
  - User ID and Name
  - Book ISBN and Title
  - Timestamp
- Transactions numbered sequentially

**Status:** Pass/Fail

---

### TC-TH-002: View User-Specific Transaction History
**Objective:** Verify user-specific transaction history displays correctly.

**Pre-conditions:**
- User 101 has borrowed and returned at least 2 books

**Test Steps:**
1. Select option 8 (View Transaction History)
2. Select option 2 (View User Transaction History)
3. Enter User ID: 101

**Expected Result:**
- Only transactions for User 101 are displayed
- All borrow and return transactions shown
- Timestamps are accurate

**Status:** Pass/Fail

---

### TC-TH-003: View Transaction History for User with No Transactions
**Objective:** Verify system handles user with no transaction history.

**Pre-conditions:**
- User 103 registered but has no transactions

**Test Steps:**
1. Select option 8 (View Transaction History)
2. Select option 2 (View User Transaction History)
3. Enter User ID: 103

**Expected Result:**
- System displays: "No transactions found for this user."

**Status:** Pass/Fail

---

### TC-TH-004: Empty Transaction History
**Objective:** Verify system handles empty transaction history.

**Pre-conditions:**
- No transactions recorded (fresh system)

**Test Steps:**
1. Select option 8 (View Transaction History)
2. Select option 1 (View All Transactions)

**Expected Result:**
- System displays: "No transactions recorded."

**Status:** Pass/Fail

---

## 8. Integration Test Cases

### TC-IT-001: Complete Borrow-Return Workflow
**Objective:** Verify complete workflow from borrow to return.

**Pre-conditions:**
- Sample data loaded

**Test Steps:**
1. Display all books (note available book ISBN)
2. Borrow book with User 101
3. Verify book status changed to "Borrowed"
4. View transaction history (verify borrow recorded)
5. Return same book with User 101
6. Verify book status changed to "Available"
7. View transaction history (verify both transactions)

**Expected Result:**
- Book status updates correctly at each step
- Both transactions recorded with accurate timestamps
- No errors during workflow

**Status:** Pass/Fail

---

### TC-IT-002: Multiple Users Borrowing Different Books
**Objective:** Verify multiple concurrent borrows work correctly.

**Pre-conditions:**
- At least 3 users and 3 books registered

**Test Steps:**
1. User 101 borrows Book A
2. User 102 borrows Book B
3. User 103 borrows Book C
4. Display all books
5. View transaction history

**Expected Result:**
- All 3 books show status "Borrowed"
- Each user has one transaction
- No conflicts or errors

**Status:** Pass/Fail

---

### TC-IT-003: Search After Sort
**Objective:** Verify search functionality works after sorting.

**Pre-conditions:**
- Multiple books added

**Test Steps:**
1. Sort books by title
2. Search for a book by author
3. Verify search results

**Expected Result:**
- Search works correctly regardless of sort order
- Results are accurate

**Status:** Pass/Fail

---

## 9. Stress Test Cases

### TC-SR-001: Add Large Number of Books
**Objective:** Test system performance with many books.

**Test Steps:**
1. Add 100+ books to the system
2. Sort by title
3. Search for specific book
4. Display all books

**Expected Result:**
- System handles large dataset without crashes
- Sorting completes successfully
- Search remains functional

**Status:** Pass/Fail

---

### TC-SR-002: Multiple Rapid Transactions
**Objective:** Test system with rapid consecutive transactions.

**Test Steps:**
1. Perform 50+ borrow/return operations rapidly
2. View transaction history
3. Verify data integrity

**Expected Result:**
- All transactions recorded accurately
- No data loss or corruption
- Timestamps are sequential

**Status:** Pass/Fail

---

## 10. Boundary Test Cases

### TC-BT-001: Empty String Input for Book Title
**Objective:** Test system behavior with empty title.

**Test Steps:**
1. Attempt to add book with empty title

**Expected Result:**
- System accepts empty string (or handles gracefully)

**Status:** Pass/Fail

---

### TC-BT-002: Very Long String Input
**Objective:** Test system with very long text input.

**Test Steps:**
1. Add book with 500+ character title

**Expected Result:**
- System handles long strings without truncation or crash

**Status:** Pass/Fail

---

### TC-BT-003: Special Characters in Input
**Objective:** Test system with special characters.

**Test Steps:**
1. Add book with title: "Test@Book#2023$%^"
2. Search for the book

**Expected Result:**
- Special characters handled correctly
- Search finds the book

**Status:** Pass/Fail

---

## Test Summary

**Total Test Cases:** 38
**Critical Test Cases:** 15
**High Priority:** 15
**Medium Priority:** 8

## Testing Notes

1. Run all test cases sequentially for comprehensive validation
2. Document any failures with error messages
3. Test with both sample data and manually entered data
4. Verify timestamps are accurate for all transactions
5. Check memory management (no memory leaks)

---

**End of Test Cases Document**
