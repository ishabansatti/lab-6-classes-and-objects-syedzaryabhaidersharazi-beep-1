#include <iostream>
#include <string>

class BankAccount {
private:
    std::string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(std::string acc, double initialBalance, int p) 
        : accountNumber(acc), balance(initialBalance), pin(p) {}

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            std::cout << "Deposited: $" << amount << std::endl;
        }
    }

    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            std::cout << "Error: Invalid PIN. Access denied." << std::endl;
            return;
        }

        if (amount > balance) {
            std::cout << "Error: Insufficient funds." << std::endl;
            return;
        }

        if (amount > 0) {
            balance -= amount;
            std::cout << "Successfully withdrew: $" << amount << std::endl;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount myAccount("12345", 1000.00, 9988);

    std::cout << "Initial Balance: $" << myAccount.getBalance() << std::endl;

    myAccount.deposit(500.00);

    myAccount.withdraw(100.00, 1111);

    myAccount.withdraw(2000.00, 9988);

    myAccount.withdraw(300.00, 9988);

    std::cout << "Final Balance: $" << myAccount.getBalance() << std::endl;

    return 0;
}