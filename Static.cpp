#include<iostream>
using namespace std;
void display(){
    static int x;
    cout<<"enter the value of x";
    cin>>x;
    int y;
    cout<<"enter the value of y";
    cin>>y;
    x++;
    y++;
    cout<<x<<endl;
    cout<<y<<endl;

}
int main()  {
    display();
    display();
    display();
    return 0;

}