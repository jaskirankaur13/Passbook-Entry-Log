# 🏦 Passbook Entry Log & Interest Posting

### A C++ Based Passbook Management System

A simple, interactive and menu-driven Passbook Management System developed using **C++**. This project maintains financial transaction records, including deposits, withdrawals and interest credits, using structures, file handling, function overloading and vectors.

The system automatically calculates the running balance, posts interest based on the current balance and displays all transactions in a properly formatted passbook.

---

## 📌 Project Overview

The Passbook Entry Log & Interest Posting System is designed to maintain and manage financial transaction records.

Each transaction contains:
- Date
- Particulars
- Transaction Type (Deposit/Withdrawal)
- Amount

All transactions are stored permanently in a text file named `passbook.txt`.

The program reads the stored records, calculates the running balance and allows users to calculate and post interest on their current balance.

## ✨ Features

### 1. Single Entry
Add an individual deposit or withdrawal transaction to the passbook.

### 2. Multiple Entries
Add multiple transactions at once using a vector.

### 3. Display Passbook
Read transaction records from the file and display them in a formatted table with the running balance.

### 4. Interest Posting
Calculate simple interest using the current balance, annual interest rate and time period. The calculated interest is automatically credited to the passbook as a deposit entry.

### 5. Automatic Balance Calculation
Update the running balance automatically after every transaction.

### 6. Input Validation
Check transaction types and ensure that entered amounts, interest rates and time periods are positive.

---

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Compiler:** GCC
- **Platform:** OnlineGDB
- **Storage:** Text File (`passbook.txt`)

---

## 📚 C++ Concepts Used

| Concept | Application |
|---|---|
| Structure | Stores transaction details |
| File Handling | Reads and writes passbook records |
| Function Overloading | Handles single and multiple entries |
| Vector | Temporarily stores multiple transactions |
| Functions | Divides the program into modules |
| Loops | Repeats menu and transaction operations |
| Conditional Statements | Identifies deposits and withdrawals |
| String Handling | Stores dates and particulars |
| Input Validation | Checks user inputs |

---

## 💰 Interest Calculation

The system calculates simple interest using the following formula:

**Simple Interest Formula:**

`Interest = (Principal × Rate × Time) / 100`

Where:

- **Principal (P):** Current account balance
- **Rate (R):** Annual interest rate in percentage
- **Time (T):** Time period in years

After calculating the interest, the program automatically creates an entry with the particulars **Interest Credited** and adds the interest amount to the passbook balance.

**Example:**

| Description | Amount |
|---|---:|
| Current Balance | ₹10,000 |
| Annual Interest Rate | 5% |
| Time Period | 1 Year |
| Interest Earned | ₹500 |
| Final Balance | ₹10,500 |

*Note: This project uses simple interest calculation, not compound interest.*

---

## ⚙️ How It Works

1. The user selects an option from the main menu.
2. Transaction details are entered.
3. The `post()` function stores the transaction in `passbook.txt`.
4. For multiple transactions, the overloaded `post()` function processes a vector of entries.
5. The `calculateBalance()` function reads the file and calculates the current balance.
6. The `postInterest()` function calculates interest and stores it as a deposit entry.
7. The `printPassbook()` function displays all transactions with their updated running balance.

---

## 📋 Main Menu

```text
===== PASSBOOK ENTRY LOG =====

1. Post Single Entry
2. Post Multiple Entries
3. Display Passbook
4. Post Interest
5. Exit

Enter choice:
```

---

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

**Note:** The `passbook.txt` file is created automatically when transactions are posted. It stores the transaction records.

---

## 💻 Sample Output

### Interest Posting

```text
===== PASSBOOK ENTRY LOG =====

4. Post Interest

Current Balance: Rs. 10000.00

Enter interest posting date (DD-MM-YYYY):
08-12-2026

Enter annual interest rate (%): 5

Enter time period (in years): 1

Interest Calculated: Rs. 500.00

Interest posted successfully!
```

### Updated Passbook

```text
================ PASSBOOK ================

Date           Particulars       Deposit    Withdraw   Balance
-------------------------------------------------------------
08-12-2026     Initial Deposit    10000.00       0.00  10000.00
08-12-2026     Interest Credited    500.00       0.00  10500.00
-------------------------------------------------------------
Final Balance: Rs. 10500.00
```

*Sample values are illustrative.*

---

## ▶️ How to Run the Project

You can run this project using an online C++ compiler.

1. Open [OnlineGDB C++ Compiler](https://www.onlinegdb.com/online_c++_compiler).
2. Select C++ as the programming language.
3. Copy the source code from `main.cpp`.
4. Paste the code into the editor.
5. Click the Run button.
6. Follow the menu instructions.

---

## 🚀 Future Improvements

- Add compound interest calculation.
- Add transaction search functionality.
- Add transaction editing and deletion.
- Introduce a graphical user interface (GUI).
- Add transaction history filtering.
- Improve date validation and duplicate interest prevention.

---

## 🎯 Learning Outcomes

Through this project, I learned how to:

- Create and use structures in C++.
- Perform file handling operations.
- Implement function overloading.
- Use vectors for managing multiple records.
- Calculate and post simple interest.
- Maintain a running balance.
- Develop a menu-driven application.

---

## 👩‍💻 Author

**Jaskiran Kaur**

B.Tech – Artificial Intelligence & Data Science

**Project:** Passbook Entry Log & Interest Posting

*Developed as an academic C++ project to demonstrate programming fundamentals, file handling, structures, function overloading and interest calculation.*

---

⭐ If you find this project useful, feel free to explore the code!
