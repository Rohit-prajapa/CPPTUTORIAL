 #include<iostream>
using namespace std; 
int main(){ 
        int n; 
        cout<<"enter the number of element ";
        cin>>n;
       int arr[n];
    cout<<"enter the element of the array";
     for(int i=0; i<n; i++){ 
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){ 
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int sum=0; 
    for(int i=0; i<n; i++){ 
        sum=sum+arr[i];
    }
    cout<<"the sum of the given element is "<<sum<<" ";
      

}