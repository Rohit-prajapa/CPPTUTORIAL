#include<iostream>
using namespace std;
class Student{ 
    public:
    string name; 
    int roll_no; 
    float cgpa;

    Student(string s, int r, float c){ 
        name=s;
        roll_no=r;
        cgpa=c;

    }
} ;
int main(){ 
    Student S1("rohit ", 38,8.9);
    Student S2("mohit ", 67,9.2);
    cout<<S1.name<<" "<<S1.cgpa<<" "<<S1.roll_no<<" ";
    cout<<endl;
    cout<<S2.name<<" "<<S2.cgpa<<" "<<S2.roll_no<<" ";
   


}