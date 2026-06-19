#include <iostream>
#include <vector>
#include <string>

using namespace std;

/*=========================
  Transaction Class
=========================*/
class Transaction
{
public:
    int id;
    double amount;
    string description;   // FIX: no raw char*

    Transaction(int i, double a, string desc)
    {
        id = i;
        amount = a;
        description = desc;
    }

    ~Transaction() = default; // SAFE: no manual memory
};

/*=========================
  BankAccount Class
=========================*/
class BankAccount
{
private:
    int accountId;
    string owner;
    double balance;  // FIX: removed dynamic allocation
    vector<Transaction*> transactions;

public:
    BankAccount(int id, string name, double initialBalance)
    {
        accountId = id;
        owner = name;
        balance = initialBalance;
    }

    ~BankAccount()
    {
        for(size_t i = 0; i < transactions.size(); i++)
        {
            delete transactions[i];
        }
    }

    void deposit(double amount)
    {
        if(amount <= 0)
        {
            cout << "Invalid deposit amount!\n";
            return;
        }

        balance += amount;
    }

    void withdraw(double amount)
    {
        if(amount <= 0)
        {
            cout << "Invalid withdrawal amount!\n";
            return;
        }

        if(balance >= amount)
        {
            balance -= amount;
        }
        else
        {
            cout << "Insufficient balance!\n";
        }
    }

    void transfer(BankAccount& target, double amount)
    {
        if(amount <= 0)
        {
            cout << "Invalid transfer amount!\n";
            return;
        }

        if(balance >= amount)
        {
            balance -= amount;
            target.balance += amount;
        }
        else
        {
            cout << "Transfer failed: insufficient funds!\n";
        }
    }

    double getBalance() const
    {
        return balance;
    }

    void addTransaction(Transaction* t)
    {
        transactions.push_back(t);
    }

    void printStatement()
    {
        cout << "\n--- Statement ---\n";

        if(transactions.empty())
        {
            cout << "No transactions available.\n";
            return;
        }

        for(size_t i = 0; i < transactions.size(); i++)
        {
            cout << transactions[i]->id << " "
                 << transactions[i]->amount << " "
                 << transactions[i]->description << endl;
        }
    }

    string generateReport()
    {
        return "Account=" + to_string(accountId) +
               " Owner=" + owner +
               " Balance=" + to_string(balance);
    }
};

/*=========================
        MAIN MENU
=========================*/
int main()
{
    BankAccount account1(1, "Alice", 1000);
    BankAccount account2(2, "Bob", 500);

    int choice;
    double amount;

    while(true)
    {
        cout << "1. Deposit (Alice)\n";
        cout << "2. Withdraw (Alice)\n";
        cout << "3. Transfer Alice -> Bob\n";
        cout << "4. Check Balance\n";
        cout << "5. Add Transaction\n";
        cout << "6. Print Statement\n";
        cout << "7. Generate Report\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 0)
            break;

        switch(choice)
        {
        case 1:
            cout << "Enter deposit amount: ";
            cin >> amount;
            account1.deposit(amount);
            break;

        case 2:
            cout << "Enter withdrawal amount: ";
            cin >> amount;
            account1.withdraw(amount);
            break;

        case 3:
            cout << "Enter transfer amount: ";
            cin >> amount;
            account1.transfer(account2, amount);
            break;

        case 4:
            cout << "Alice Balance: " << account1.getBalance() << endl;
            cout << "Bob Balance: " << account2.getBalance() << endl;
            break;

        case 5:
        {
            int id;
            string desc;

            cout << "Enter transaction id: ";
            cin >> id;

            cout << "Enter amount: ";
            cin >> amount;

            cout << "Enter description: ";
            cin.ignore();
            getline(cin, desc);

            Transaction* tx = new Transaction(id, amount, desc);
            account1.addTransaction(tx);
            break;
        }

        case 6:
            account1.printStatement();
            break;

        case 7:
            cout << account1.generateReport() << endl;
            break;

        default:
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
