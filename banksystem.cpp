#include<iostream>
#include<string>
using namespace std;
class bank account{
    private:
    int account number;
    double balance;
    public:
    bank account(int acc Num , double bal){
        account number = accNum;
        balance = bal;
    }
    void deposit(double amount){
        balance += amount;
    }
    void withdraw(double amount){
        if(amount <= balance){
            balance-= amount;
        }else{
            cout<<" no sufficient balance for this withdrawl :\n";
        }
    };
    double getBalance (){
        return balance ;
    }
};
int main (){
    bankaccount myaccount(123456 , 500.0);
    myAccount.deposit(150.0);
    myAccount.withdraw(100.0);
    cout<<"current balance: rs"<<myaccount.getbalance()<<endl;
    return 0;
}

