#include<iostream>
using namespace std;
class demo{
    public:
    void add(int a,int b){
        cout<<a+b;

    }
    void add(float a,float b){
       cout<<a+b;
    }
   
};
int main(){
    demo d;
    d.add(2,3);
    cout<<endl;
    d.add(2.5f,3.5f);
    return 0;
}
