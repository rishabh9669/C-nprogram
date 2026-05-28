#include<iostream>
using namespace std;
class marks{
    private:
    int marks;
    public:
    void setmarks(int m){
        marks=m;
    }
    void display(){
        cout<<"marks"<<endl;

    }
};
int main(){
    marks m1;
    m1.setmarks(90);
    m1.display();
    return 0;
}