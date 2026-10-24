#include <iostream>
#include <string>
using namespace std;
 
class BankAccount {
private:
    string owner;      // Private: accessed only through class functions
    double balance;
 
public:
    BankAccount(string name, double initialBalance) {
        owner = name;
        balance = initialBalance >= 0 ? initialBalance : 0;
    }
 
    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }
 
    void display() const {
        cout << owner << " balance: Rs. " << balance << endl;
    }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    BankAccount account1("Asha", 1000);
    BankAccount account2("Ravi", 500);
    account1.deposit(250);
    account2.deposit(100);
    account1.display();
    account2.display();
    return 0;
}
