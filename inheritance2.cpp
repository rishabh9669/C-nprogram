#include<iostream>
using namespace std;
class animal{
    public:
    void eat(){
        cout<<"animal eat food"<<endl;
    }
};
class dog:public animal{
};
int main(){
    dog d;
    d.eat();
    return 0;
}
