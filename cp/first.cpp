#include <bits/stdc++.h>
using namespace std;

int main(){
    int a , b , c;
    
    cin >> a >> b >> c;
    if(a,b,c <= 10000){
        int sum = a+b+c;
        cout << sum ;
    }
    else{
        cout << "error";
    }

    return 0;
}