#include <bits/stdc++.h>
using namespace std;

int c = 1;

void print(int n){
    if(c>n){
        return;
    }
    else{
        cout << c << " ";
        c++;
        print(n);
    }
}
int main(){
    int n;
    cin >> n;
    print(n);
}