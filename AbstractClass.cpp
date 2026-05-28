#include<iostream>
using namespace std;
class animal{
    public:
    virtual void sound()=0;
      
};
class dog:public animal{
    public:
    void sound(){
        cout<<"dog barks";

    }
};
class cat:public animal{
    public:
    void sound(){
        cout<<"cat meowa";

    }
};

int main(){
    dog d;
    cat c;
    d.sound();
    cout<<endl<<endl;
    c.sound();
    return 0;

}