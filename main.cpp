#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <vector>
#include <limits>
using namespace std;

// Entry Structure
struct Entry
{
    string date;
    string particulars;
    char type;       // D = Deposit, W = Withdrawal
    double amount;
};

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
        else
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

        cout << setw(12) << fixed << setprecision(2) << balance << "\n";
    }

    cout << "-------------------------------------------------------------\n";
    cout << "Final Balance: Rs. " << fixed << setprecision(2) << balance << "\n";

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

    cout << "Enter amount: Rs. ";
    cin >> e.amount;

    while (e.amount <= 0)
    {
        cout << "Amount must be positive. Enter again: ";
        cin >> e.amount;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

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
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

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
            cout << "Thank you for using Passbook System!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}