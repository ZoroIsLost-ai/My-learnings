#include <bits/stdc++.h>
using namespace std;

int main(){
    int w;

    cin >> w;
    if(w%2==0 && w>2){
        int a = 2;
        int b = w - a;
        cout << "YES";
    }
    else{
        cout << "NO";
    }
}