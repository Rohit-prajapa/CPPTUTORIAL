#include<iostream>
using namespace std;
class Student{ 
    public:
    string name; 
    int roll_no; 
    float cgpa;
    Student(){ // default constructor

    }
    Student(string n, int r){ // parameterised constructor
        name=n; 
        roll_no=r;
    }
} ;
int main(){ 
    Student S1("rohit ", 38);
    S1.cgpa=9.2;
    S1.roll_no=96;
    cout<<S1.cgpa<<" "<<S1.name<<" "<<S1.roll_no<<" ";
    
    cout<<endl;

    Student S2;
    S2.name="mohit";
    S2.roll_no=67;
    S2.cgpa=9.4;

    cout<<S2.name<<" "<<S2.roll_no<<" "<<S2.cgpa;

}