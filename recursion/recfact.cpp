#include <bits/stdc++.h>
using namespace std;

int Nfact(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*Nfact(n-1);
    
}
int main(){
    int n;
    cin >> n;
    cout << Nfact(n);
}