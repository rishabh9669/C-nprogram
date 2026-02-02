#include<iostream>
using namespace std;
int main()   {
    string name;
    cout<<"enter your name "  ;
    getline(cin,name);
    cout<<name<<endl;
    cout<<"the length of string"<<name.length();
    return 0;
}