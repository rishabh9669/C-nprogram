#include<iostream>
using namespace std;
class bankaccount{
    private:
    int amount;
    int balance;
    string accountholdername;
    public:
    bankaccount(string name,int amt,int blnc){
        accountholdername=name;
        amount=amt;
        balance=blnc;

    }
    void deposit(int amt){
        balance=balance+amt;
        cout<<balance<<endl;

    }
    void withdraw(int amt){
        if (amt<=balance){
            balance=balance-amt;
            cout<<balance<<endl;
        }
        else{
            cout<<"insufficient balance"<<endl;
        }
    }

};
int main(){
    bankaccount b1("rishabh",100,1000);
    b1.withdraw(500);
    
}