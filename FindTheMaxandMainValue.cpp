#include<iostream>
using namespace std;
int main()  {
    int value;
    cout<<"enter the size of value;";
    cin>>value;
    int arr[value];
    
    for (int i=0;i<value;i++)   {
        cout<<"enter your value";
        cin>>arr[i];

    }
    for (int i=0;i<value;i++)   {
        cout<<arr[i]<<"";

    }
    
    
    return 0;
}