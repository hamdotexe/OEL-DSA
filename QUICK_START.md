# Quick Start Guide - Library Management System

## ?? Get Running in 2 Minutes

### Step 1: Build and Run (30 seconds)
1. Open project in Visual Studio
2. Press `F5` or click "Start"
3. Select `1` when prompted to load sample data

### Step 2: Try These Commands (90 seconds)

#### View What's Available
```
Enter: 9
? See all books with their status
```

#### Borrow a Book
```
Enter: 3
ISBN: 978-0-7432-7356-5
User ID: 101
? "Book borrowed successfully!"
```

#### Check Transaction History
```
Enter: 8
Then: 1
? See your borrow transaction with timestamp
```

#### Return the Book
```
Enter: 4
ISBN: 978-0-7432-7356-5
User ID: 101
? "Book returned successfully!"
```

#### Search for Books
```
Enter: 5
Then: 1
Search: Great
? Finds "The Great Gatsby"
```

#### Sort Books
```
Enter: 7
Then: 1
Enter: 9
? Books now sorted by title A-Z
```

## ?? Sample Data Reference

### Pre-loaded Books
| ISBN | Title | Author |
|------|-------|--------|
| 978-0-7432-7356-5 | The Great Gatsby | F. Scott Fitzgerald |
| 978-0-06-112008-4 | To Kill a Mockingbird | Harper Lee |
| 978-0-452-28423-4 | 1984 | George Orwell |
| 978-0-14-143951-8 | Pride and Prejudice | Jane Austen |
| 978-0-316-76948-0 | The Catcher in the Rye | J.D. Salinger |

### Pre-loaded Users
| ID | Name | Contact |
|----|------|---------|
| 101 | Alice Johnson | alice@email.com |
| 102 | Bob Smith | bob@email.com |
| 103 | Carol White | carol@email.com |

## ?? Common Tasks

### Add Your Own Book
```
Menu: 1 ? 1
Title: Your Book Title
Author: Author Name
ISBN: 123-4-567-89012-3
```

### Register New User
```
Menu: 2 ? 1
ID: 104
Name: Your Name
Contact: your@email.com
```

### Find Books by Author
```
Menu: 5 ? 2
Author: Orwell
? Shows "1984"
```

### View User's Borrowing History
```
Menu: 8 ? 2
User ID: 101
? Shows all transactions for that user
```

## ? Pro Tips

1. **Always check book status** before borrowing (Menu ? 9)
2. **Use partial search** - "Great" finds "The Great Gatsby"
3. **Sort before browsing** - makes finding books easier
4. **Check transaction history** to verify operations
5. **Search is case-insensitive** - "orwell" = "Orwell"

## ?? Test the System

### Complete Workflow Test (2 minutes)
```
1. View all books (9) - note an available ISBN
2. View all users (10) - note a User ID
3. Borrow book (3) - use ISBN and User ID
4. Verify status changed (9) - book shows "Borrowed"
5. View transactions (8 ? 1) - see borrow record
6. Return book (4) - same ISBN and User ID
7. Verify status (9) - book shows "Available"
8. View transactions (8 ? 1) - see both records
```

If all steps work: ? System is working perfectly!

## ?? Need More Help?

- **Detailed Instructions**: See `USER_MANUAL.md`
- **All Test Cases**: See `TEST_CASES.md`
- **Design Details**: See `REFLECTION_AND_ANALYSIS.md`
- **Project Overview**: See `README.md`

## ?? Troubleshooting Quick Fixes

| Problem | Solution |
|---------|----------|
| Input skipped | Normal - buffer clearing in action |
| Book already borrowed | Check status with menu 9 first |
| User not found | Verify ID with menu 10 |
| Search returns nothing | Try partial match (e.g., "Great" not full title) |

## ?? Learning Objectives Demonstrated

? Appropriate data structures (vector, unordered_map)  
? Efficient algorithms (QuickSort O(n log n))  
? Search functionality (linear search with partial match)  
? Transaction tracking (with timestamps)  
? User-friendly CLI interface  
? Complete documentation  

## ?? Menu Navigation Cheat Sheet

```
Main Menu:
1 = Manage Books       6 = Search Users
2 = Manage Users       7 = Sort Books
3 = Borrow Book        8 = View History
4 = Return Book        9 = List All Books
5 = Search Books       10 = List All Users
0 = Exit

Always press Enter after typing your choice!
```

## ?? Impressive Features to Showcase

1. **Case-Insensitive Search**: Try searching "ORWELL" or "orwell" - both work!
2. **Partial Matching**: Search "The" to find all books starting with "The"
3. **Instant Validation**: Try borrowing same book twice - smart error handling!
4. **Transaction Timestamps**: Every action is recorded with exact time
5. **Efficient Sorting**: QuickSort algorithm handles large datasets
6. **Hash Map Lookup**: User ID search is O(1) - instant!

## ?? What to Do Next

### Beginner Path
1. Explore all menu options
2. Try searching with different keywords
3. Borrow and return a few books
4. View transaction history

### Intermediate Path
1. Add your own books and users
2. Test sorting by title vs author
3. Try edge cases (invalid ISBN, duplicate borrow)
4. Compare sorted vs unsorted lists

### Advanced Path
1. Review the code structure
2. Analyze the algorithms used
3. Read the reflection document
4. Think about potential enhancements

---

**You're Ready!** Start with sample data and explore. Can't break anything - it's all in memory!

---

**Estimated Time to Master**: 10-15 minutes  
**Fun Factor**: High  
**Learning Value**: Maximum  

**Pro Tip**: Keep this guide open while testing! ??

---

**Happy Library Managing! ??**
