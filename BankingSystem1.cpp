#include "BankAccount.h"
#include <iostream>
#include <cstring>
#include <cstdio>

using namespace std;

Transaction::Transaction(int i,
                         double a,
                         const char* desc)
{
    id = i;
    amount = a;

    // FIX 1: allocate +1 for null terminator
    description = new char[strlen(desc) + 1];
    strcpy(description, desc);
}

Transaction::~Transaction()
{
    // FIX 2: correct delete type
    delete[] description;
}

BankAccount::BankAccount(int id,
                         std::string name,
                         double initialBalance)
{
    accountId = id;
    owner = name;

    balance = new double;
    *balance = initialBalance;
}

BankAccount::~BankAccount()
{
    delete balance;

    // FIX 3: correct loop condition (< not <=)
    for(size_t i = 0; i < transactions.size(); i++)
    {
        delete transactions[i];
    }
}

void BankAccount::deposit(double amount)
{
    if(amount <= 0)
    {
        cout << "Invalid deposit amount\n";
        return;
    }

    *balance += amount;
}

void BankAccount::withdraw(double amount)
{
    if(amount <= 0)
    {
        cout << "Invalid withdrawal amount\n";
        return;
    }

    if(*balance >= amount)
    {
        *balance -= amount;
    }
    else
    {
        cout << "Insufficient balance\n";
    }
}

void BankAccount::transfer(BankAccount& target,
                           double amount)
{
    if(amount <= 0)
    {
        cout << "Invalid transfer amount\n";
        return;
    }

    if(*balance >= amount)
    {
        withdraw(amount);
        target.deposit(amount);
    }
    else
    {
        cout << "Transfer failed\n";
    }
}

double BankAccount::getBalance() const
{
    return *balance;
}

Transaction* BankAccount::getTransaction(int index)
{
    // FIX 4: bounds check
    if(index < 0 || index >= (int)transactions.size())
    {
        return nullptr;
    }

    return transactions[index];
}

void BankAccount::addTransaction(Transaction* t)
{
    transactions.push_back(t);
}

void BankAccount::printStatement()
{

    for(size_t i = 0; i < transactions.size(); i++)
    {
        cout << transactions[i]->id << " "
             << transactions[i]->amount << " "
             << transactions[i]->description << endl;
    }
}

/* FIX 5: no more returning local stack variable */
char* BankAccount::generateReport()
{
    char* report = new char[128];

    sprintf(report,
            "Account=%d Owner=%s Balance=%.2f",
            accountId,
            owner.c_str(),
            *balance);

    return report;
}

int main()
{
    double depositAmount;
    double withdrawAmount;
    double transferAmount;

    BankAccount account1(1, "Alice", 1000);
    BankAccount account2(2, "Bob", 500);

    cout << "\nInitial Balances\n";
    cout << "Alice: " << account1.getBalance() << endl;
    cout << "Bob: " << account2.getBalance() << endl;

    // Deposit
    cout << "\nEnter deposit amount: ";
    cin >> depositAmount;
    account1.deposit(depositAmount);

    cout << "Balance after deposit: "
         << account1.getBalance() << endl;

    // Withdraw
    cout << "\nEnter withdrawal amount: ";
    cin >> withdrawAmount;
    account1.withdraw(withdrawAmount);

    cout << "Balance after withdrawal: "
         << account1.getBalance() << endl;

    // Transfer
    cout << "\nEnter transfer amount: ";
    cin >> transferAmount;
    account1.transfer(account2, transferAmount);

    cout << "\nBalances after transfer\n";
    cout << "Alice: " << account1.getBalance() << endl;
    cout << "Bob: " << account2.getBalance() << endl;

    // Transaction
    Transaction* tx =
        new Transaction(1, depositAmount, "User Deposit");

    account1.addTransaction(tx);

    cout << "\nTransaction Statement\n";
    account1.printStatement();

    // Report
    char* report = account1.generateReport();

    cout << "\nGenerated Report\n";
    cout << report << endl;

    delete[] report;

    cout << "\nProgram completed successfully.\n";

    return 0;
}
