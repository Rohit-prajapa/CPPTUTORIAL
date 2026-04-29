#include<iostream>
using namespace std; 
class Vector{ 
    public:
    int size;
    int capacity; 
    int* arr;
    Vector(){ 
        size=0; 
        capacity=1;
        arr=new int[1];
    }
    void add(int n){ 
        if(size==capacity){ 
            capacity*=2;
            int*arr2=new int[capacity];
            for(int i=0; i<size; i++){ 
                arr2[i]=arr[i];
            }
            arr=arr2;
        }
        arr[size]=n;
        size++;
    }
    void print(){ 
        for(int i=0; i<size; i++){ 
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int get(int idx){ 
        if(size==0){ 
            cout<<"array is empty";
            return -1;
        }
        if(idx>=size || idx<0){ 
            cout<<"invalid index";
            return -1;
        }
        return arr[idx];
    }
    void remove(){ 
         if(size==0){ 
            cout<<"array is empty";
        }
        size--;
    }
};
int main(){ 
    Vector v;
    // cout<<v.size<<" "<<v.capacity<<"\n ";
    v.add(10);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<"\n ";
     v.add(15);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<"\n ";
     v.add(20);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<"\n ";
     v.add(25);
    v.print();
    // cout<<v.size<<" "<<v.capacity<<"\n ";
    // cout<<v.get(9)<<endl;
    v.remove();
    v.print();
}