 #include<iostream> 
 using namespace std; 
 int main(){ 
   int arr[3][3];
    for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
      cin>>arr[i][j];
      }
    } 
   cout<<endl;
   for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
    cout<<arr[i][j]<<" ";
      }
   cout<<endl<<" ";
    }
   cout<<endl;
   int mn=arr[0][0];
   for(int i=0; i<3; i++){ 
      for(int j=0; j<3; j++){ 
     if(mn>arr[i][j]) mn=arr[i][j];
      }
    }
    cout<<"the min element in given arrar is"<<mn<<" ";
 }