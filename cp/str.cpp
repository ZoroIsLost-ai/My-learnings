#include <bits/stdc++.h>
using namespace std;

int main(){
    int a , b;
    cin >> a >> b;

    string s[] = { "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    for(int i = a; i<=b; i++){
        if(1<=i && i<=9){
            cout << s[i - 1] << endl;
        }
        else{
            cout << (i%2 ? "odd" : "even") << endl;
        }
    }
} 