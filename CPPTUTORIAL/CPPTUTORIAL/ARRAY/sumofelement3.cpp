#include<iostream> 
using namespace std; 
int sum(int arr[], int n){ 
    int sum=0;
    for(int i=0;i<n; i++){ 
        sum=sum+arr[i];
    }
    return sum;
}
int main(){ 
    int n; 
    cout<<"entre the number of element"; 
    cin>>n;
    int arr[n];
    cout<<"enter the element"; 
    for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    cout<<endl;

    for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int c=sum(arr, n); 
    cout<<"the sum of the given element is "<<c<<" ";


}