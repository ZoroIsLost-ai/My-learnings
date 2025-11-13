#include <bits/stdc++.h>
using namespace std;

void print3(int n){
    for(int i =0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            cout << " ";
        }
            for(int k=0; k<2*i+1; k++){
                cout << "*";
            }
                for(int j=0; j<n-i-1; j++){
                    cout << " ";
                }
        cout << endl;
    }
 }

void print1(int n){
    for(int i=0; i<n; i++){
        for (int j=0; j<i; j++){
            cout << " ";
        }
        for(int k=0; k<2*n-(2*i+1); k++){
            cout << "*";
        }
        for(int j=0; j<i; j++){
            cout << " ";
        }
        cout << endl;
    }   
}

void print2(){

}
int main(){
    int n;
    cin >> n;
    print3(n);
    print1(n);
}