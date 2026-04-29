#include<iostream>
using namespace std; 
class Car{ 
    public:
    string name; 
    int price; 
    int seat; 
    string type;
    Car(string n, int p, int s, string t){ 
        name=n; 
        price=p;
        seat=s;
        type=t;
    }
};
int main(){
     Car C1("honda city",1500000, 6, "sedan");
     cout<<C1.name<<" "<<C1.price<<" "<<" "<<C1.seat<<" "<<C1.type<<" ";
}