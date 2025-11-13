#include <bits/stdc++.h>
using namespace std;

void NnumberSum(int n, int i){
    if(n<1){
        cout << i;
        return;
    } 
    NnumberSum(n-1,i+n);
    
}
int Sum(int n){
   if(n==0) return 0;
   return n+Sum(n-1);
}
int main(){
    int n;
    cin >> n;
    cout << Sum(n);
}