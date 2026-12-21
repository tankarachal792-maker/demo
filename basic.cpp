#include<iostream>
using namespace std;

int main(){
    int choice;
    float balance=1000,amount;
    do
    {
    cout<<"\n====BANK MANAGMENT SYSTEM====";
    cout<<"\n1.Check Balance";
    cout<<"\n2.Deposit Money";
    cout<<"\n3.Withdraw Money";
    cout<<"n4. Exit";
    cout<<"\n\n enter your choice:";
    cin>>choice;
    switch(choice)
    {
        case 1:
        cout<<"\n your balance is rs."<<balance;
        break;
        case 2:
        cout<<"\n enter deposit amount:";
        cin>>(amount);
        if(amount>0)
        {
            balance=balance+amount;
            cout<<"money deposited successfully!";
        }
        else
        {
            cout<<"\n invalid amount!";
        }
        break;
        case 3:
        cout<<"\n enter withdrawal amount:";
        cin>>amount;
        if(amount>0&&amount<=balance)
        {
            balance=balance-amount;
            cout<<"\n money withdraw successfully!";
        }
        else
        {
            cout<<"\n insufficient balance or invalid amount!";
        }
        break;
        case 4:
        cout<<"\n thank you for using our bank!";
        break;
        default:
        cout<<"\n invalid choice!";
    }
}
while(choice!=4);
while(choice);
}
