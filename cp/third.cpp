#include <bits/stdc++.h>
using namespace std;

int main(){ 
    int t;
    cin >> t; //for only to run number of test cases
    while(t--){

    
       int n;
       cout << "enter a number n";
       cin >> n;

      for(int i = 1; i<=n ; i++){
         for(int j=1; j<=i; j++){
            cout << "*";
        }
        cout << endl;

    }
  }
}