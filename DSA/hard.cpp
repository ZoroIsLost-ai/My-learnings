#include <bits/stdc++.h>
using namespace std;

void print(int n){
    for(int i = 1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout << j;
        }
        for(int k=1; k<=2*n-(2*i); k++){
            cout << " ";
        }
        for(int j=i; j>=1; j--){
            cout << j;
        }
        cout << endl;
    }
}

void print2(int n){
    int num = 1;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout << num << " ";
            num = num + 1;
        }
        cout << endl;
    }
}

void print3(int n){
    for(int i=1; i<=n; i++){
        for(char ch = 'A'; ch<='A'+i; ch++){
            cout << ch;
        }
        cout << endl;
    }
}
int main(){
    int n;
    cin >> n;
    print3(n);
}