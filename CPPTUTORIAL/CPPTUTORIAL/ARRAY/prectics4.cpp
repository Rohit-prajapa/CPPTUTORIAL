#include<iostream> 
using namespace std; 
int main(){ 
    int n;
    cout<<"enter the number of element";
    cin>>n;
    cout<<" enter the element"; 
    int arr[n];
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
     for(int i=0; i<n; i++){ 
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    int sum=0;
     for(int i=0; i<n; i++){ 
       if(i%2!=0) 
       sum=sum+arr[i];
    }
     cout<<sum;
    cout<<endl; 

    int sum1=0;
     for(int i=0; i<n; i++){ 
       if(i%2==0) 
       sum1=sum1+arr[i];
    }
    cout<<sum1<<" ";

    cout<<endl;
    
    cout<<"the diff of sum of odd index and sum of even index is "<<sum-sum1<<" ";
}