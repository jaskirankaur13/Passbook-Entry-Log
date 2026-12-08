# 🏦 Passbook Entry Log & Interest Posting

### A C++ Based Passbook Management System

A simple and user-friendly console-based Passbook Management System developed using **C++**. This project maintains financial transaction records, including deposits and withdrawals, using structures, file handling, function overloading, and vectors.

The system automatically calculates the running balance and displays all transactions in a formatted passbook.

---

## 📌 Project Overview

The Passbook Entry Log is designed to maintain a record of financial transactions.

Each transaction contains:
- Date
- Particulars
- Transaction Type (Deposit/Withdrawal)
- Amount

The entries are stored permanently in a text file named `passbook.txt`. Whenever the passbook is displayed, the program reads the stored records and calculates the running balance.

## ✨ Features

- **Single Entry:** Add one deposit or withdrawal transaction.
- **Multiple Entries:** Add multiple transactions at once.
- **File Handling:** Store transaction records in a text file.
- **Running Balance:** Automatically calculate the updated balance.
- **Formatted Passbook:** Display transactions in a proper tabular format.
- **Input Validation:** Prevent invalid transaction types and non-positive amounts.
- **Function Overloading:** Use overloaded `post()` functions for single and multiple entries.

## 🛠️ Technologies Used

- Programming Language: C++
- Compiler: GCC
- IDE/Platform: OnlineGDB
- Storage: Text File (`passbook.txt`)

## 📚 Concepts Used

| Concept | Application |
|---|---|
| Structure | Stores transaction details |
| File Handling | Reads and writes passbook records |
| Function Overloading | Handles single and multiple entries |
| Vector | Stores multiple entries temporarily |
| Loops | Repeats menu and transaction operations |
| Conditional Statements | Identifies deposits and withdrawals |
| Functions | Divides the program into modules |
| String Handling | Stores dates and particulars |

## ⚙️ How It Works

1. The user selects an option from the main menu.
2. Transaction details are entered.
3. The `post()` function stores the transaction in `passbook.txt`.
4. For multiple entries, the overloaded function processes a vector of entries.
5. The `printPassbook()` function reads the stored file.
6. The program calculates the running balance.
7. All transactions are displayed in a formatted passbook.

## 📂 Project Structure

```text
Passbook-Entry-Log/
│
├── main.cpp
│
├── README.md
│
└── passbook.txt
```

**Note:** `passbook.txt` is generated automatically when transactions are posted. It is a runtime data file and does not need to be uploaded initially.

## 💻 Sample Output

```text
===== PASSBOOK ENTRY LOG =====

1. Post Single Entry
2. Post Multiple Entries
3. Display Passbook
4. Exit

Enter choice: 1

Enter date (DD-MM-YYYY): 08-12-2026
Enter particulars: College Fees
Enter type (D for Deposit / W for Withdrawal): W
Enter amount: Rs. 2000

Entry posted successfully!
```

### Passbook Display

```text
================ PASSBOOK ================

Date           Particulars       Deposit    Withdraw   Balance
-------------------------------------------------------------
08-12-2026     Scholarship       5000.00       0.00    5000.00
08-12-2026     College Fees         0.00    2000.00    3000.00
-------------------------------------------------------------
Final Balance: Rs. 3000.00
```

*Sample values are illustrative.*

## ▶️ How to Run

You can run this project using an online C++ compiler.

1. Open [OnlineGDB](https://www.onlinegdb.com/online_c++_compiler).
2. Select C++ as the programming language.
3. Copy the code from `main.cpp`.
4. Paste it into the editor.
5. Click the Run button.
6. Follow the menu instructions.

## 🚀 Future Improvements

- Add interest calculation and posting functionality.
- Add transaction search functionality.
- Add transaction editing and deletion.
- Improve data validation.
- Introduce a graphical user interface (GUI).

## 🎯 Learning Outcomes

Through this project, I learned how to:

- Work with structures in C++.
- Perform file handling operations.
- Implement function overloading.
- Use vectors for managing multiple records.
- Apply logical conditions and loops.
- Develop a menu-driven application.

---

## 👩‍💻 Author

**Jaskiran Kaur**

B.Tech – Artificial Intelligence & Data Science

### Project: Passbook Entry Log & Interest Posting

*Developed as a C++ programming project to demonstrate file handling, structures, and function overloading.*

---

⭐ If you find this project useful, feel free to explore the code!
