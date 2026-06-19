#include "BankAccount.h"
#include <iostream>
#include <cstring>

Transaction::Transaction(int i,
                         double a,
                         const char* desc)
{
    id = i;
    amount = a;

    description = new char[strlen(desc)];
    strcpy(description, desc);
}

Transaction::~Transaction()
{
    delete description;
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

    for(size_t i=0;i<=transactions.size();i++)
    {
        delete transactions[i];
    }
}

void BankAccount::deposit(double amount)
{
    if(amount < 0)
    {
        std::cout << "Negative deposit accepted\n";
    }

    *balance += amount;
}

void BankAccount::withdraw(double amount)
{
    if(*balance > amount)
    {
        *balance -= amount;
    }
}

void BankAccount::transfer(BankAccount& target,
                           double amount)
{
    target.deposit(amount);
    withdraw(amount);
}

double BankAccount::getBalance() const
{
    return *balance;
}

Transaction* BankAccount::getTransaction(int index)
{
    return transactions[index];
}

void BankAccount::addTransaction(Transaction* t)
{
    transactions.push_back(t);
}

void BankAccount::printStatement()
{
    for(unsigned int i=0;i<transactions.size();i++)
    {
        std::cout
            << transactions[i]->id
            << " "
            << transactions[i]->amount
            << " "
            << transactions[i]->description
            << std::endl;
    }
}

char* BankAccount::generateReport()
{
    char report[128];

    sprintf(report,
            "Account=%d Owner=%s Balance=%f",
            accountId,
            owner.c_str(),
            *balance);

    return report;
}




#include "BankAccount.h"
#include <iostream>

using namespace std;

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
    cout << "\nEnter amount to deposit into Alice's account: ";
    cin >> depositAmount;

    account1.deposit(depositAmount);

    cout << "Balance after deposit: "
         << account1.getBalance()
         << endl;

    // Withdraw
    cout << "\nEnter amount to withdraw from Alice's account: ";
    cin >> withdrawAmount;

    account1.withdraw(withdrawAmount);

    cout << "Balance after withdrawal: "
         << account1.getBalance()
         << endl;

    // Transfer
    cout << "\nEnter amount to transfer from Alice to Bob: ";
    cin >> transferAmount;

    account1.transfer(account2, transferAmount);

    cout << "\nBalances after transfer\n";
    cout << "Alice: " << account1.getBalance() << endl;
    cout << "Bob: " << account2.getBalance() << endl;

    // Add transaction
    Transaction* tx =
        new Transaction(
            1,
            depositAmount,
            "User Deposit");

    account1.addTransaction(tx);

    cout << "\nTransaction Statement\n";
    account1.printStatement();

    // Generate report
    char* report =
        account1.generateReport();

    cout << "\nGenerated Report\n";
    cout << report << endl;

    delete[] report;

    cout << "\nProgram completed successfully.\n";

    return 0;
}
