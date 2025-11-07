#include <iostream>
#include <string>

using namespace std;

class Account {
protected:
    double balance; 
    string holderName;

public:
    Account(string name, double initialBalance) {
        holderName = name;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful. New balance: Rs." << balance << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }
};

class SavingsAccount : public Account {
protected:
    double interestRate;

public:
    SavingsAccount(string name, double initialBalance, double rate)
        : Account(name, initialBalance) { 
        interestRate = rate;
    }

    void applyInterest() {
        double interest = balance * interestRate;
        balance += interest;
        cout << "Interest Applied: Rs." << interest << endl;
    }
    
    void displayBaseDetails() {
        cout << "\nAccount Details: " << endl;
        cout << "Holder: " << holderName << endl;
        cout << "Balance: Rs." << balance << endl;
        cout << "Interest Rate: " << (interestRate * 100) << "%" << endl;
    }
};

class PremiumSavingsAccount : public SavingsAccount {
private:
    double cashBackRate;

public:
    PremiumSavingsAccount(string name, double initialBalance, double rate, double cbRate)
        : SavingsAccount(name, initialBalance, rate) { 
        cashBackRate = cbRate;
    }

    void calculateCashback(double totalSpending) {
        double cashback = totalSpending * cashBackRate;
        balance += cashback;
        cout << "Cashback earned (" << (cashBackRate * 100) << "%): Rs." << cashback << endl;
    }

    void displayFullDetails() {
        displayBaseDetails(); 
        cout << "Cashback Rate: " << (cashBackRate * 100) << "%" << endl;
    }
};

int main() {
    PremiumSavingsAccount premium_account("Aarush", 1000.00, 0.03, 0.015); 

    cout  << endl;
    premium_account.displayFullDetails(); 

    cout  << endl;
    premium_account.deposit(500.00);

    cout << endl;
    premium_account.applyInterest();

    cout  << endl;
    premium_account.calculateCashback(2000.00);

    premium_account.displayFullDetails();

    return 0;
}