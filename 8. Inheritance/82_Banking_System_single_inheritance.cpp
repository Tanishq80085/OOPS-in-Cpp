#include <iostream>
#include <string>

using namespace std;

class Account {
protected:
    string accountHolderName;
    long long accountNumber;
    double balance; 

public:
    Account(string name, long long number, double initialBalance)
        : accountHolderName(name), accountNumber(number), balance(initialBalance) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. New balance: $" << balance << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && balance >= amount) {
            balance -= amount;
            cout << "Withdrawal successful. New balance: $" << balance << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount." << endl;
        } else {
            cout << "Withdrawal failed. Insufficient funds." << endl;
        }
    }

    void displayAccountDetails() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Holder Name: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: $" << balance << endl;
    }
};

class SavingsAccount : public Account {
private:
    double interestRate;

public:
    SavingsAccount(string name, long long number, double initialBalance, double rate)
        : Account(name, number, initialBalance), interestRate(rate) {}

    void calculateInterest() {
        double interest = balance * interestRate;
        balance += interest;
        cout << "\nInterest calculated at " << (interestRate * 100) << "%. $" 
             << interest << " added to balance." << endl;
        cout << "New balance: $" << balance << endl;
    }

    void displayAccountDetails() {
        Account::displayAccountDetails();
        cout << "Interest Rate: " << (interestRate * 100) << "%" << endl;
    }
};

int main() {
    SavingsAccount my_savings("Aarush", 1001234567, 500.55, 0.035);

    cout << endl;
    my_savings.displayAccountDetails();

    cout << "\n Transactions " << endl;
    my_savings.deposit(100.25);
    my_savings.withdraw(50.12);

    my_savings.calculateInterest();

    my_savings.displayAccountDetails();

    return 0;
}