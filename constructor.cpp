#include<iostream>
using namespace std;
class rectangle{
    public:
    int l;
    int b;
rectangle(){
    l=0;
    b=0;

}
rectangle(int x,int y){
    l=x;
    b=y;

}
rectangle(rectangle &r){
    l=r.l;
    b=r.b;
}
};
int main(){
rectangle r1;
cout<<r1.l<<endl;
cout<<r1.b<<endl;
rectangle r2 (10,20);
cout<<r2.l<<"_"<<r2.b;
rectangle r3(r2);
cout<<endl<<r3.l<<"_"<<r3.b;
return 0;


}
