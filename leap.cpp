#include<iostream>
using namespace std;
int main()  {
    int year;
    cout<<"enter your year";
    cin>>year;
    if ((year%400==0)||(year%4==0&&year%100!=0)){
        cout<<"it is a leap year"<<year;
    }
    else {
        cout<<"it is not leap year"<<year;
    }
    return 0;

}