#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
#include <algorithm>
#include <cstdlib>
#include <vector>
using namespace std;

string ownerName;
double balance=0.0;
string pinCode;

void creatAccount()
{
    cout<<"Enter your name: ";
    getline(cin,ownerName);

    while(true)
    {
        cout<<"Enter your PIN: ";
        cin>>pinCode;
        bool valid =(pinCode.size()==4);

        for(char c : pinCode)
        {
            if(!isdigit(c))
            {
                valid = false;
                break;
            }
        }
        if(!valid)
        {
            cout<<"Invalid input,please enter 4 numbers"<<endl;
        }
        else
        {
            cout<<"Account created"<<endl;
            break;
        }
    }
}

bool verifyPIN()
{
    string enteredPIN;
    cout<<"Enter your PIN: ";
    cin>>enteredPIN;
    if(enteredPIN==pinCode)
        return true;
    else
    return false;
}

void deposit()
{
    if(verifyPIN()==false)
    {
        cout<<"incorrect PIN. Access denied"<<endl;
        return ;
    }
    else
    {
        double amount;
        while(true)
        {
            cout<<"Enter amount to deposit: ";
            cin>>amount;
            if(amount<=0)
            {
                cout<<"Invalid amount"<<endl;
            }
            else
            {
                balance+=amount;
                cout<<"The amount "<< amount<< " has been successfully added, your balance is now : "<<balance<<endl;
                break;
            }
        }
    }
}
void withdrawal()
{
    if(verifyPIN()==false)
    {
        cout<<"incorrect PIN. Access denied"<<endl;
        return ;
    }
    else
    {
        double amount;
        while(true)
        {
            cout<<"Enter amount to withdrawal: ";
            cin>>amount;

            if(amount>balance)
            {
                cout<<"There is not enough balance in your account.Try again"<<endl;
                continue;
            }
            else if(amount<=0)
            {
                cout<<"Invalid input. Please try again"<<endl;
                continue;
            }
            else
            {
              balance-=amount;
              cout<<"The amount "<<amount<<" has been successfully withdrawn, your balance is now : "<<balance<<endl;
              break;
            }
        }
    }
}
void displayAccount()
{
    if(verifyPIN()==false)
    {
        cout<<"incorrect PIN. Access denied"<<endl;
        return ;
    }
    else
    {
        cout<<"\n---Account Info---\n";
        cout<<"Name: "<< ownerName<<endl;
        cout<<"Balance: "<< balance<<endl;
        cout<<"--------------------"<<endl;
    }

}
int main()
{
    cout<<"Welcome to our bank system"<<endl;
    cout<<"-------------------------"<<endl;
    creatAccount();
    int choice;
    do{
    cout<<"\n----Options----"<<endl;
    cout<<"1.Deposit"<<endl;
    cout<<"2.withdrawal"<<endl;
    cout<<"3.Display Account info"<<endl;
    cout<<"4.Exit"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    switch(choice)
    {
    case 1:
        deposit();
        break;
    case 2:
        withdrawal();
        break;
    case 3:
        displayAccount();
        break;
    case 4:
        cout<<"thank you for using our bank. Goodbye"<<endl;
        break;
    default:
        cout<<"Invalid choice.Try again"<<endl;

    }
    }while(choice!=4);

    return 0;
}