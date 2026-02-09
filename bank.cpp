#include<iostream>
using namespace std;

class BankAccount{
        private:
        int accountNumber;
        int balance;
        string ownerName;

        public:

        BankAccount(string name,int accno,int bal)
        {
                accountNumber = accno;
                balance = bal;
                ownerName = name;
        }

        void credit(double amount){
                if(amount > 0)
                {
                        balance += amount;
                }
        }
        void debit(double amount){
                if(amount > 0 && amount <= balance)
                {
                        balance += amount;
                }
                else{
                        cout<<"Insufficient Method ! ";
                }
        }
        
        void displayBalance()
        {
                cout<<"Account Owner Name: "<<ownerName<<endl;
                cout<<"Account Holder number: "<<accountNumber<<endl;
                cout<<"Account Balance : "<<balance<<endl;

        }
};

int main()
{
        BankAccount bank("Rahi",104,7000);

        bank.displayBalance();
        cout<<endl;

        bank.credit(200);
        cout<<endl;

        
        bank.debit(1000);
        cout<<endl;

        cout<<"After transaction: "<<endl;
        bank.displayBalance();

}