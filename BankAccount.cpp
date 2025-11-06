#include<iostream>
#include<string>
using namespace std;
class BankAccount{
    private:
    string name;
    int accountNumber;
    int balance;
    public:
    BankAccount(string name,int accountNumber,int balance);
    void diposit(int credit);
    void withdraw(int depit);
    void displayAccount();
};
BankAccount::BankAccount(string name,int accountNumber,int balance)
{
    this->name=name;
    this->accountNumber=accountNumber;
    this->balance=balance;
}
void BankAccount::diposit(int credit)
{
    cout<<"Your previous balance is :"<<balance<<endl;
    balance+=credit;
    cout<<"Your current balance is :"<<balance<<endl;
}
void BankAccount::withdraw(int depit)
{
    if(balance < depit){
        cout<<"You have no sufficiant balance in your account "<<endl;
    }
    else
    {
    cout<<"Your previous balance is :"<<balance<<endl;
    balance-=depit;
    cout<<"Your current balance is :"<<balance<<endl;
    }
}
void BankAccount::displayAccount()
{
    cout<<"Name = "<<name<<endl;
    cout<<"Account ID = "<<accountNumber<<endl;
    cout<<"Current balance = "<<balance<<endl;
}
int main()
{
    int select=0;
    int checker=0;
    BankAccount c1("Muhammad Subhan",101,40000);
    while(true)
    {
        cout<<"1. Deposit Ammount "<<endl;
        cout<<"2. Withdraw Ammount "<<endl;
        cout<<"3. Show account info "<<endl;
        cout<<"4. Exit "<<endl;
        cin>>select;
        if(select == 1)
        {
            cout<<"Enter the ammount you want to deposit :";
            cin>>checker;
            c1.diposit(checker);
        }
        else if(select == 2)
        {
            cout<<"Enter the ammount you want to withdraw :";
            cin>>checker;
            c1.withdraw(checker);
        }
        else if(select == 3)
        {
            c1.displayAccount();
        }
        else if(select == 4)
        {
            return 0;
        }
    }

}