#include <iostream>
using namespace std;
//Problem 5
/*
void Deposit(int &balance)
{
    int toAdd;
    cout<<"Enter amount to deposit: ";
    cin>>toAdd;
    balance=balance+toAdd;
    cout<<"Success!"<<endl;
}
void Withdraw(int &balance)
{
    int toSubtract=0;
    
    cout<<"Enter amount to withdraw: ";
    cin>>toSubtract;
    if(toSubtract>balance){
        cout<<"You are not that rich yet, try less amount!"<<endl;
        while(toSubtract>balance){
            cout<<"Enter amount to withdraw: ";
            cin>>toSubtract;
        }
    }
    balance=balance-toSubtract;
    cout<<"Success"<<endl;
}
void CheckBalance(int balance)
{
    cout<<"You have "<<balance<<" dollars in your bank currently."<<endl; 
}
int main()
{
    int balance=500, option=0;
    do{
        cout<<"Choose the option:\nChoose 1 to deposit.\nChoose 2 to withdraw\nChoose 3 to check your balance\nChoose 0 to exit: ";
        cin>>option;
        switch(option)
        {case 1:
            Deposit(balance);
            break;
        case 2:
            Withdraw(balance);
            break;
        case 3:
            CheckBalance(balance);
            break;
        case 0:
            break;
        }
    }while(option!=0);

    return 0;
}
*/

//Problem 7
/*
void FeeCalculator(int hours){
    int total=0;
    if(hours<=2){
        total=0;
    }
    if(hours>2 && hours<=5){
        total=2*hours;
    }
    if(hours>5){
        total=5*hours;
    }
    cout<<"Fee: "<<total<<endl;
}
int main(){
    int hours, num;
    cout<<"Welcome, how many users are there?: ";
    cin>>num;
    while(num!=0)
    {
        num=num-1;
        cout<<"Enter how long you have been parked in hours: ";
        cin>>hours;
        FeeCalculator(hours);
    }
 }
 */
 //Problem 8
 /*
 void Bill(int burger, int pizza, int salad){
    int total=0;
    total=burger*10+pizza*8+salad*5;
    cout<<"Total bill is "<<total<<"$.";
 }
 int main(){
     int pizza=0, burger=0, salad=0, option=0;
     cout<<"Welcome to our restaurant!"<<endl;
     do{
        cout<<"Menu:\nBurgers are 10$ each, to choose press 1\nPizzas are 8$ each slice, to choose press 2\nSalads are 5$ each, to choose press 3\nTo exit press 0\nPress number: ";
        cin>>option;
        switch(option){
            case 1:
                cout<<"Enter the quantity of burgers: ";
                cin>>burger;
                break;
            case 2:
                cout<<"Enter the quantity of pizzas: ";
                cin>>pizza;
                break;
            case 3:
                cout<<"Enter the quantity of salads: ";
                cin>>salad;
                break;
            case 0:
                break;
        }
     }while(option!=0);
     Bill(burger, pizza, salad);
 } 
 */
