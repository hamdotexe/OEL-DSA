# Library Management System

A comprehensive C++ application for managing library resources, user interactions, and transactions with a command-line interface.

## ?? Project Overview

This Library Management System is designed to handle all aspects of library operations including book management, user registration, borrowing/returning books, and maintaining transaction history. The system uses appropriate data structures and algorithms optimized for library operations.

## ? Features

### Core Functionality
- **Book Management**: Add, view, and track books with Title, Author, ISBN, and availability status
- **User Management**: Register and manage users with ID, Name, and Contact details
- **Borrow/Return Operations**: Handle book transactions with automatic status updates
- **Transaction History**: Complete audit trail with timestamps and user information
- **Search Capabilities**: Find books by Title, Author, or ISBN; find users by ID or Name
- **Sorting**: Arrange books alphabetically by Title or Author using QuickSort
- **?? File Persistence**: Automatic save/load of all data between sessions

### Technical Highlights
- **C++14 Compatible**: Uses modern C++ features while maintaining C++14 compatibility
- **Efficient Data Structures**: 
  - `std::vector` for books (optimized for iteration and sorting)
  - `std::unordered_map` for users (O(1) lookup by ID)
  - `std::vector` for transaction history (chronological ordering)
- **QuickSort Algorithm**: O(n log n) sorting with case-insensitive comparison
- **User-Friendly CLI**: Intuitive menu-driven interface with clear feedback
- **?? Binary File I/O**: Efficient data persistence using binary serialization

## ??? Project Structure

```
OEL DSA/
??? OEL DSA.cpp           # Main program with CLI interface
??? Book.h / Book.cpp      # Book class implementation
??? User.h / User.cpp      # User class implementation
??? Transaction.h / .cpp   # Transaction class implementation
??? Library.h / .cpp       # Library management system (main logic)
??? USER_MANUAL.md         # Comprehensive user guide
??? TEST_CASES.md          # Test cases and validation
??? REFLECTION_AND_ANALYSIS.md  # Development insights
??? README.md              # This file
```

## ?? Getting Started

### Prerequisites
- Windows Operating System
- Visual Studio with C++ support (C++14 or later)
- C++ compiler with STL support

### Building the Project
1. Open `OEL DSA.vcxproj` in Visual Studio
2. Build the solution (Ctrl+Shift+B)
3. Run the executable

### First Run
When you first run the program, the system will check for existing data files:

**Scenario 1: First Time (No Saved Data)**
```
Welcome to Library Management System!

Checking for existing data...
No previous data found. Starting fresh.
Would you like to load sample data? (1=Yes, 0=No):
```

**Scenario 2: Returning User (Saved Data Found)**
```
Welcome to Library Management System!

Checking for existing data...
Data loaded successfully!
Loaded 5 books, 3 users, and 12 transactions.
```

**Recommended**: Select `1` to load sample data for easy testing (first time only).

Sample data includes:
- 5 books (classic literature)
- 3 registered users

### Data Persistence

**?? NEW: Automatic File Saving**
- Data automatically saved when you exit (Option 0)
- Data automatically loaded when you start
- Manual save available (Option 11)
- Three data files created:
  - `library_books.dat` - Book information
  - `library_users.dat` - User information
  - `library_transactions.dat` - Transaction history

**See `FILE_PERSISTENCE_GUIDE.md` for complete details.**
## ?? Usage Guide

### Main Menu Options

```
========================================
   LIBRARY MANAGEMENT SYSTEM
========================================
1.  Book Management
2.  User Management
3.  Borrow Book
4.  Return Book
5.  Search Books
6.  Search Users
7.  Sort Books
8.  View Transaction History
9.  Display All Books
10. Display All Users
11. Save Data                ?? NEW
0.  Exit (Auto-saves)
========================================
```

### Quick Start Examples

#### Add a Book
```
Main Menu ? 1 (Book Management) ? 1 (Add Book)
Enter Title: The Hobbit
Enter Author: J.R.R. Tolkien
Enter ISBN: 978-0-547-92822-7
```

#### Borrow a Book
```
Main Menu ? 3 (Borrow Book)
Enter Book ISBN: 978-0-7432-7356-5
Enter User ID: 101
```

#### Search for Books
```
Main Menu ? 5 (Search Books) ? 1 (Search by Title)
Enter Title: Great
? Displays "The Great Gatsby"
```

#### Sort Books
```
Main Menu ? 7 (Sort Books) ? 1 (Sort by Title)
Main Menu ? 9 (Display All Books)
? Shows books in alphabetical order
```

## ?? Documentation

### Comprehensive Documentation Included:

1. **USER_MANUAL.md** - Complete user guide with:
   - Detailed instructions for all features
   - Step-by-step workflows
   - Troubleshooting guide
   - Best practices

2. **TEST_CASES.md** - Testing documentation with:
   - 38+ test cases covering all functionality
   - Expected results for validation
   - Boundary and stress testing scenarios
   - Integration test workflows

3. **REFLECTION_AND_ANALYSIS.md** - Development analysis including:
   - Design decisions and rationale
   - Data structure selection justification
   - Algorithm choice analysis
   - Challenges faced and solutions
   - Performance considerations
   - Future enhancement roadmap

## ?? Technical Details

### Data Structures Used

| Component | Data Structure | Reason |
|-----------|---------------|---------|
| Books | `std::vector<Book>` | Efficient iteration, sorting |
| Users | `std::unordered_map<int, User>` | O(1) ID lookup |
| Transactions | `std::vector<Transaction>` | Chronological ordering |

### Algorithms Implemented

**Sorting: QuickSort**
- Time Complexity: O(n log n) average case
- Space Complexity: O(log n) for recursion
- Case-insensitive alphabetical ordering

**Search: Linear Search with Partial Matching**
- Time Complexity: O(n)
- Case-insensitive substring matching
- User-friendly partial results

### Class Design

```cpp
Book
??? Private: title, author, isbn, isAvailable
??? Public: getters, setters, display()

User
??? Private: id, name, contact
??? Public: getters, display()

Transaction
??? Private: userID, userName, bookISBN, bookTitle, type, timestamp
??? Public: display(), getters

Library (Facade Pattern)
??? Private: vectors/maps for storage, helper functions
??? Public: add, search, borrow, return, sort, display methods
```

## ? Requirements Compliance

| Requirement | Status | Implementation |
|-------------|--------|----------------|
| Book Management | ? | Book class with all required fields |
| User Management | ? | User class with ID, Name, Contact |
| Borrow/Return | ? | Transaction handling with status updates |
| Transaction History | ? | Complete audit trail with timestamps |
| Search Books | ? | Title, Author, ISBN search |
| Search Users | ? | ID and Name search |
| Sort Books | ? | QuickSort by Title/Author |
| Well-structured Code | ? | Modular design, separate files |
| Documentation | ? | User manual, test cases, reflection |

## ?? Testing

The project includes comprehensive test coverage:
- **Functional Tests**: All features tested
- **Boundary Tests**: Edge cases and limits
- **Integration Tests**: Complete workflows
- **Stress Tests**: Large dataset handling

Run tests manually using the scenarios in `TEST_CASES.md`.

## ?? Key Achievements

1. **Efficient Data Management**: Appropriate data structures for each use case
2. **Algorithm Implementation**: QuickSort with case-insensitive comparison
3. **User Experience**: Intuitive CLI with helpful feedback
4. **Code Quality**: Clean, modular, maintainable code
5. **Complete Documentation**: User manual, test cases, and analysis

## ?? Performance

- **Book Addition**: O(1) amortized
- **User Addition**: O(1) average
- **Borrow/Return**: O(n) (limited by ISBN search)
- **Sort**: O(n log n)
- **Search by ID**: O(1)
- **Search by Title/Author**: O(n)

## ?? Future Enhancements

High-priority improvements for future versions:
1. Due date management and late fees
2. Enhanced search with multiple criteria
3. User borrowing limits
4. Book categories and genres
5. Statistical reporting
6. Integration with external library systems
7. Online access and mobile interface

See `REFLECTION_AND_ANALYSIS.md` for detailed enhancement roadmap.

## ?? Code Example

```cpp
// Create library
Library library;

// Add a book
Book book("1984", "George Orwell", "978-0-452-28423-4");
library.addBook(book);

// Register a user
User user(101, "Alice Johnson", "alice@email.com");
library.addUser(user);

// Borrow a book
library.borrowBook("978-0-452-28423-4", 101);

// Return a book
library.returnBook("978-0-452-28423-4", 101);

// Search and display
Book* result = library.searchBookByISBN("978-0-452-28423-4");
if (result != nullptr) {
    result->display();
}
```

## ?? Contributing

This is an academic project. For questions or suggestions, please refer to the documentation or contact the development team.

## ?? License

This project is developed for educational purposes as part of the OEL DSA course.

## ?? Authors

Developed as part of the Object-Oriented Programming and Data Structures & Algorithms coursework.

## ?? Acknowledgments

- C++ Standard Library for robust data structures
- QuickSort algorithm for efficient sorting
- Modern C++ best practices and design patterns

---

**Version**: 1.0  
**Last Updated**: 2024  
**Status**: Complete and Tested

---

## Quick Reference Card

### Most Common Operations

| Task | Menu Path | Input Required |
|------|-----------|----------------|
| Add Book | 1 ? 1 | Title, Author, ISBN |
| Add User | 2 ? 1 | ID, Name, Contact |
| Borrow | 3 | ISBN, User ID |
| Return | 4 | ISBN, User ID |
| Search Book | 5 ? 1/2/3 | Title/Author/ISBN |
| Sort | 7 ? 1/2 | - |
| View History | 8 ? 1/2 | User ID (optional) |

For detailed instructions, see **USER_MANUAL.md**.

---

**End of README**
