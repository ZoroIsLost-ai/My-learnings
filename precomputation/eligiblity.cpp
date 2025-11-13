#include <bits/stdc++.h>
using namespace std;
const int N = 26;
int hsh[N];

int main(){
    string s;
    getline(cin, s);
    for(int i=0;i<s.length();++i){
        if(s[i] == 'A'){
            hsh[s[i] - 'A']++;
        }
    }
    if(hsh['A'-'A'] >= 3){
        cout << "not eligible";
    }
    else cout << "eligible";
}