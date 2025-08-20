#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Transaction {
public:
    string type;
    double amount;
    string details;
    Transaction(string t, double a, string d) {
        type = t;
        amount = a;
        details = d;
    }
};

class Account {
public:
    int accountNumber;
    double balance;
    vector<Transaction> history;
    Account(int accNo, double bal = 0) {
        accountNumber = accNo;
        balance = bal;
    }
    void deposit(double amount) {
        balance += amount;
        history.push_back(Transaction("Deposit", amount, "Deposited to account"));
    }
    bool withdraw(double amount) {
        if (amount > balance) return false;
        balance -= amount;
        history.push_back(Transaction("Withdraw", amount, "Withdrawn from account"));
        return true;
    }
    bool transfer(Account &to, double amount) {
        if (amount > balance) return false;
        balance -= amount;
        to.balance += amount;
        history.push_back(Transaction("Transfer", amount, "Sent to account " + to_string(to.accountNumber)));
        to.history.push_back(Transaction("Transfer", amount, "Received from account " + to_string(accountNumber)));
        return true;
    }
    void showInfo() {
        cout << "Account No: " << accountNumber << " Balance: " << balance << endl;
        cout << "Transactions:" << endl;
        for (auto &t : history)
            cout << t.type << " " << t.amount << " - " << t.details << endl;
    }
};

class Customer {
public:
    string name;
    int id;
    vector<Account> accounts;
    Customer(string n, int i) {
        name = n;
        id = i;
    }
    void createAccount(int accNo) {
        accounts.push_back(Account(accNo));
    }
    Account* getAccount(int accNo) {
        for (auto &a : accounts) {
            if (a.accountNumber == accNo) return &a;
        }
        return nullptr;
    }
    void showCustomerInfo() {
        cout << "Customer: " << name << " ID: " << id << endl;
        for (auto &a : accounts) {
            a.showInfo();
        }
    }
};

int main() {
    Customer c1("Ali", 1);
    Customer c2("Sara", 2);
    c1.createAccount(101);
    c2.createAccount(102);
    Account* a1 = c1.getAccount(101);
    Account* a2 = c2.getAccount(102);
    if (a1 && a2) {
        a1->deposit(500);
        a1->withdraw(100);
        a1->transfer(*a2, 200);
    }
    c1.showCustomerInfo();
    c2.showCustomerInfo();
    return 0;
}
