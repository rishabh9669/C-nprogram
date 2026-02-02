#include<iostream>
using namespace std;
int main()  {
    int num,i=1;
    cout<<"enter your number";
    cin>>num;
    while(i<=10){
        cout<<num<<"x"<<i<<"="<<num*i<<endl;
        i++;
    }
    return 0;

}