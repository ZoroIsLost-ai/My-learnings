#include <bits/stdc++.h>
using namespace std;

int main(){
    string str;
    string str_rev;
    cout << "enter a string: ";
    cin >> str;

    for(int i = str.size() - 1; i>=0; --i){
            str_rev.push_back(str[i]); //.push_back just adds a character to the existing string
    }
    cout << str_rev;
return 0;
}