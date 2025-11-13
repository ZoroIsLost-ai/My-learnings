#include <bits/stdc++.h>
using namespace std;
int c = 0; //global variable

void print(string s, int n){
    if(c>=n-1){
        return;
    }
    else{
        cout << s << endl;
        c++;
        print(s,n);
    }
}
int main(){
    int n;
    string s;
    cin >> n;
    cin >> s;
    print(s,n);
}