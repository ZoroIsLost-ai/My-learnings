#include <bits/stdc++.h>
using namespace std;

void print1(int &n){
    for(int i =1; i<=n; i++){
        for(int j =1; j<=4; j++){
            cout << "*";
        }
        cout << endl;
    }
}

void print2(){
    for(int i =1; i<=5; i++){
        for(int j=1; j<=i; j++){
            cout << "*";
        }
        cout << endl;
    }
}

void print3(){
    for(int i =1; i<=5; i++){
        for(int j = 1; j<=i; j++){
            cout << j;
        }
        cout << endl;
    }
}


int main(){
    int t;
    cin >> t;
    while(t--){
    
    print3();
    }
}