#include<iostream>
using namespace std;
class demo {
    public:
    demo(){
        cout<<"contructor called"<<endl;
    }
    ~demo(){
        cout<<"deconstructor called"<<endl;
    }

};
int main() {
    demo obj;
    return 0;
    
}