#include<iostream>
using namespace std;
int main()  {
    int a,b;
    cout<<"enter your first number";
    cin>>a;
    cout<<"enter your second number";
    cin>>b;
    if (a>b){
        cout<<"a is greater than b"<<endl<<a;

    }
    if (b>a) {
        cout<<"b is greater than a "<<endl<<b;
    }
    else
    cout<<"both are equall";

    return  0;
}