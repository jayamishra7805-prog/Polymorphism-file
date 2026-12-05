#include<iostream>
using namespace std;
//Virtual keyword used here to stop early binding.
class base{
    public:
    virtual void show(){
        cout<<"In show of base "<<endl;
    }
};

class drv:public base{
    public:
    void show(){
        cout<<"In show of drv"<<endl;
    }
};
//Early Binding used here.
int main(){
    base *p;
    base b1;
    drv d1;
    p=&b1;
    p->show();
    p=&d1;
    p->show();
    return 0;
}


