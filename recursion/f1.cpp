#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(string &s,int l,int r){
    if(l>=r) return true;
    if(s[l] != s[r]) return false;
    isPalindrome(s,l+1,r-1);
}

int main(){
    string s;
    cin >> s;
    if(isPalindrome(s,0,s.length()-1)) cout << "YES";
    else cout << "No";
}