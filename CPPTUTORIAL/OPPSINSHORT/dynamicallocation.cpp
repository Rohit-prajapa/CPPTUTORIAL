#include<iostream>
using namespace std; 
class  cricketer{ 
    public: 
    string name;
    int runs;
    float avg;

    cricketer(string name, int runs , float avg){ 
       this->name=name; 
        this->runs=runs;
        this->avg=avg;
    }
}; 

int main(){ 
    cricketer c1("virat kohli",25000,55.8);
    // cricketer c2("rohit sharma",20000,49.8);
    // int x=6; 
    // cout<<x<<endl; 
    // int* ptr=&x; 
    // cout<<*ptr<<endl;
   // dynamic allocation
    // int* ptr=new int(45665); // value store in heap memory
    // cout<<*ptr<<endl;

     cricketer* c2=new cricketer("rohit sharma",20000,49.8);
    cout<<c1.name<<" "<<c1.runs<<" ";
    cout<<endl;
    cout<<(*c2).name<<(*c2).runs<<" ";
}
