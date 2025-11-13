#include <bits/stdc++.h>
using namespace std;

int main(){
    string str;
    string str2;

    getline(cin, str);
    getline(cin, str2);
    string str_add = str + str2;

    char temp = str[0];
    str[0] = str2[0];
    str2[0] = temp;

    cout << str.size() << " " << str2.size() << endl;
    cout << str_add << endl;
    cout << str << " " << str2 << endl;
}