#include <iostream>
#include <stdexcept>
using namespace std;
 
class InvalidAmount : public runtime_error {
public:
    InvalidAmount() : runtime_error("Amount must be greater than zero.") {}
};
class InsufficientFunds : public runtime_error {
public:
    InsufficientFunds() : runtime_error("Insufficient balance.") {}
};
 
class BankAccount {
    double balance;
public:
    BankAccount(double b) : balance(b) {}
    void withdraw(double amount) {
        if (amount <= 0) throw InvalidAmount();
        if (amount > balance) throw InsufficientFunds();
        balance -= amount;
        cout << "Withdrawal successful: Rs. " << amount << endl;
    }
    double getBalance() const { return balance; }
};
 
int main() {
    cout << "Name: Shreyash Kolaskar" << endl;
    BankAccount account(1000);
    try { account.withdraw(200); }
    catch (const InvalidAmount& e) { cout << e.what() << endl; }
    catch (const InsufficientFunds& e) { cout << e.what() << endl; }
 
    try { account.withdraw(2000); }
    catch (const InvalidAmount& e) { cout << e.what() << endl; }
    catch (const InsufficientFunds& e) { cout << e.what() << endl; }
 
    cout << "Final balance: Rs. " << account.getBalance() << endl;
    return 0;
}
