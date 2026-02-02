#include<iostream>
using namespace std;
int main() {
    int a;
    cout<<"enter the value of a ";
    cin>>a;
    int b;
    cout<<"enter the value of b";
    cin>>b;
    int c;
   
    c=a;
    a=b;
    b=c;
    cout<<"the value of a"<<a<<endl;
    cout<<"the value of b"<<b;
    return 0;

}