#include<iostream>
using namespace std;
int main()  {
    int num,summ=0;
    cout<<"enter your number";
    cin>>num;
    for(int i=0;i<=num;i++){
        summ=summ+i;
    }
    cout<<summ;
    return  0;
}