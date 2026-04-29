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

int matches(){ 
    return runs/avg;
}
}; 

// void print(cricketer c){ 
//     cout<<c.name<<" "<<c.runs<<" "<<c.avg;
//     cout<<endl;
// }

int main(){ 
    cricketer c1("virat kohli",25000,55.8);
    cricketer c2("rohit sharma",20000,49.8);
    c1.print(5);
    cout<<endl;
    c2.print(6);
    cout<<c1.matches()<<endl;
    cout<<c2.matches()<<endl;
}