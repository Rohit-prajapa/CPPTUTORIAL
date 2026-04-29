#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "enter the row number";
  cin >> n;
  int m;
  cout << "enter the column number";
  cin >> m;
   int mid=n/2+1;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j<=m; j++) {
     if(mid==i || mid==j){ 
       cout<<"* ";
     }
      else{ 
      cout<<"  ";
      }
    }
    cout << endl;
  }
}