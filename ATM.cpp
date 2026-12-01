#include<iostream>
using namespace std;
class ATM {
public:
    void insertCard() {
        cout << "Card Inserted"<<endl;
    }
    virtual void withdraw() = 0;
    virtual void deposit() = 0;
    virtual void checkBalance() = 0;
};

class bankAccount: public ATM {
private:
    string acc_name, acc_num;
    double Balance;
public:
    bankAccount(){
        cout <<"Create Your Bank Account" << endl;
        cout << "Enter account name: " << endl;
        getline(cin, acc_name);
        cout << "Enter account number: " << endl;
        cin >> acc_num;
        cout << "Initial Balance: " << endl;
        cin >> Balance;
        cout<<"Account Created Successfully" << endl;
    }
    void withdraw() override {

        double amount;
        cout<<"Enter Withdraw Amount: " << endl;
        cin >> amount;
        if(amount > 0 && amount <= Balance) {
            cout << "Transaction successful" << endl;
            Balance -= amount;
        }else{
            cout << "Transaction failed" << endl;
        }
    }
    void deposit() override {
        double amount;
        cout<<"Enter Deposit Amount: " << endl;
        cin >> amount;
        if(amount > 0) {
            cout << "Transaction successful" << endl;
            Balance += amount;
        }else{
            cout << "Transaction failed" << endl;
        }
    }
    void checkBalance() override {
        cout<<"Name: "<< acc_name << endl;
        cout << "Current Balance: " << Balance << endl;
    }
};
int main() {
    bankAccount b;
    ATM * atm ;
    atm = &b;
    atm->insertCard();
    atm->withdraw();
    atm->deposit();
    atm->checkBalance();
    return 0;
}
