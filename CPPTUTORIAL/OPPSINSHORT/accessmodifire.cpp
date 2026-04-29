#include<iostream>
using namespace std;
class Student{ 
    public:
    int roll_no;
    string name;

    void display(){ 
        cout<<name<<" "<<roll_no<<" "<<marks<<" ";
    }
    Student(){ 

    }
    Student(int roll_no, string name, float marks){ 
        this->marks=marks;
        this->name=name;
        this->roll_no=roll_no;
    }
    float getmarks(){ //getter
        return marks;
    }
    float setmarks(float m){ //setter
        marks=m;
    }
    
    private:
    float marks;
};
int main(){ 
   Student s1(38,"rohit",98.3);
  cout<<s1.getmarks()<<" ";
  cout<<endl;
  s1.setmarks(98.7);
   cout<<s1.getmarks()<<" ";
  
    
}