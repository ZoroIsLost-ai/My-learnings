#include <bits/stdc++.h>
using namespace std;

int main(){
    string str = "Hello ";
    string str2 = "World";  //str[index]=from 0 index
    //str.size() = for size of string
    /*for(int i = 0 ; i<str.size(); i++){
           cout << str[i];
    }*/
    //getline(cin, str1) takes whole line as input
    //cin.ignore() = ignores cursor in case of getline
    string result = str+str2;

    cout << str[0];
}