#include <bits/stdc++.h>
using namespace std;
const int N = 26;
int hsh[N];

int main(){
    string s,t;
    getline(cin,s);
    getline(cin, t);

    for(int i=0;i<s.length();++i){
        hsh[s[i]-'a']++;
    }
    for(int i=0;i<t.length();++i){
        hsh[t[i]-'a']--;
    }
    for(int i=0;i<26;i++){
    if(hsh[i] != 0){
        cout << "FALSE";
        return 0;
    }
  }
  cout << "TRUE";
}