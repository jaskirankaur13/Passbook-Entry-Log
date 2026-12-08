#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <vector>
#include <limits>
#include <cctype>
using namespace std;

// Entry Structure
struct Entry
{
    string date;
    string particulars;
    char type;       // D = Deposit, W = Withdrawal
    double amount;
};

// Function to get positive input
double getPositiveNumber(string message)
{
    double value;

    while (true)
    {
        cout << message;

        if (cin >> value && value > 0)
            break;

        cout << "Enter a valid positive number!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}

// Function to post one entry
void post(const Entry &e)
{
    ofstream fout("passbook.txt", ios::app);

    if (!fout)
    {
        cout << "File could not be opened!\n";
        return;
    }

    fout << e.date << "|" << e.particulars << "|"
         << e.type << "|" << e.amount << "\n";

    fout.close();
}

// Function overloading to post multiple entries
void post(const vector<Entry> &entries)
{
    for (const Entry &e : entries)
    {
        post(e);
    }
}

// Function to calculate current balance from file
double calculateBalance()
{
    ifstream fin("passbook.txt");

    string date, particulars, type, amountStr;
    double balance = 0;

    while (getline(fin, date, '|') &&
           getline(fin, particulars, '|') &&
           getline(fin, type, '|') &&
           getline(fin, amountStr))
    {
        double amount = stod(amountStr);

        if (type == "D")
            balance += amount;
        else if (type == "W")
            balance -= amount;
    }

    fin.close();
    return balance;
}

// Function to post interest
void postInterest()
{
    double balance = calculateBalance();

    cout << "\nCurrent Balance: Rs. "
         << fixed << setprecision(2) << balance << "\n";

    if (balance <= 0)
    {
        cout << "No positive balance available for interest!\n";
        return;
    }

    string date;

    cout << "Enter interest posting date (DD-MM-YYYY): ";
    getline(cin, date);

    double rate = getPositiveNumber(
        "Enter annual interest rate (%): ");

    double time = getPositiveNumber(
        "Enter time period (in years): ");

    double interest = (balance * rate * time) / 100;

    cout << "\nInterest Calculated: Rs. "
         << fixed << setprecision(2) << interest << "\n";

    Entry e;
    e.date = date;
    e.particulars = "Interest Credited";
    e.type = 'D';
    e.amount = interest;

    post(e);

    cout << "Interest posted successfully!\n";
}

// Function to display passbook
void printPassbook()
{
    ifstream fin("passbook.txt");

    if (!fin)
    {
        cout << "\nNo passbook entries found!\n";
        return;
    }

    string date, particulars, type, amountStr;
    double balance = 0, amount;

    cout << "\n";
    cout << "================ PASSBOOK ================\n";

    cout << left << setw(15) << "Date"
         << setw(25) << "Particulars"
         << setw(12) << "Deposit"
         << setw(12) << "Withdraw"
         << "Balance\n";

    cout << "-------------------------------------------------------------\n";

    while (getline(fin, date, '|') &&
           getline(fin, particulars, '|') &&
           getline(fin, type, '|') &&
           getline(fin, amountStr))
    {
        amount = stod(amountStr);

        if (type == "D")
            balance += amount;
        else if (type == "W")
            balance -= amount;

        cout << left << setw(15) << date
             << setw(25) << particulars;

        if (type == "D")
        {
            cout << right << setw(12) << fixed << setprecision(2) << amount
                 << setw(12) << 0.00;
        }
        else
        {
            cout << right << setw(12) << 0.00
                 << setw(12) << fixed << setprecision(2) << amount;
        }

        cout << setw(12) << fixed << setprecision(2)
             << balance << "\n";
    }

    cout << "-------------------------------------------------------------\n";

    cout << "Final Balance: Rs. "
         << fixed << setprecision(2) << balance << "\n";

    fin.close();
}

// Function to take entry input
Entry getEntry()
{
    Entry e;

    cout << "Enter date (DD-MM-YYYY): ";
    getline(cin, e.date);

    cout << "Enter particulars: ";
    getline(cin, e.particulars);

    cout << "Enter type (D for Deposit / W for Withdrawal): ";
    cin >> e.type;
    e.type = toupper(e.type);

    while (e.type != 'D' && e.type != 'W')
    {
        cout << "Invalid type! Enter D or W: ";
        cin >> e.type;
        e.type = toupper(e.type);
    }

    e.amount = getPositiveNumber("Enter amount: Rs. ");

    return e;
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n===== PASSBOOK ENTRY LOG =====\n";
        cout << "1. Post Single Entry\n";
        cout << "2. Post Multiple Entries\n";
        cout << "3. Display Passbook\n";
        cout << "4. Post Interest\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cout << "Invalid choice!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
        case 1:
        {
            Entry e = getEntry();
            post(e);
            cout << "Entry posted successfully!\n";
            break;
        }

        case 2:
        {
            int n;

            cout << "How many entries? ";
            cin >> n;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (n <= 0)
            {
                cout << "Invalid number of entries!\n";
                break;
            }

            vector<Entry> entries;

            for (int i = 0; i < n; i++)
            {
                cout << "\nEntry " << i + 1 << ":\n";
                entries.push_back(getEntry());
            }

            post(entries);
            cout << "Multiple entries posted successfully!\n";
            break;
        }

        case 3:
            printPassbook();
            break;

        case 4:
            postInterest();
            break;

        case 5:
            cout << "Thank you for using Passbook System!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
