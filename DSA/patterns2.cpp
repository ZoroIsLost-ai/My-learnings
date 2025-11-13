#include <bits/stdc++.h>
using namespace std;

void print(){
    for(int i =1; i<=5; i++){
        for(int j =1; j<=i; j++){
            cout << i;
        }
        cout << endl;
    }
}

void print2(){
     for(int i=1; i<=5; i++){
        for(int j=5; j>=i; j--){
            cout << "*";
        }
        cout << endl;
    }
}
void print4(int n){
     for(int i=1; i<=n; i++){
        for(int j=1; j<=n-i+1; j++){
            cout << j;
        }
        cout << endl;
    }
}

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



int main(){
    int n;
    cin >> n;
    print3(n);

}