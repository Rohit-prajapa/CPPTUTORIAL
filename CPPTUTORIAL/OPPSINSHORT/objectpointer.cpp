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

    void print(int runs){ 
    cout<<name<<" "<<this->runs<<" "<<avg<<endl;
    cout<<runs<<" ";
}
}; 
void change(cricketer *c){ // pass by value 
    // (*c).avg=77.5;
    c->avg=68.5;
}
int main(){ 
    cricketer c1("virat kohli",25000,55.8);
    cricketer c2("rohit sharma",20000,49.8);
    cricketer* ptr=&c1;

    cout<<c1.avg<<endl;
    change(&c1);
    cout<<c1.avg<<endl;



//     cout<<(*ptr).runs<<endl;
        // change(c1);
//    (*ptr).avg=77.5;
//    cout<<c1.avg<<endl;
}