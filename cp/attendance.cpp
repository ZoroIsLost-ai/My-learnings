#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    int countA = 0;
    int countL = 0;

    for(int i = 0; i<s.length(); i++){
        if(s[i] == 'A'){
            countA++;
            if(countA >= 2){
                return false;
            }
        }
        else if(s[i] == 'L'){
            countL++;
            if(countL >= 3){
                return false;
            }
            
        }
        else{
            countL = 0;
        }
    }
    cout << "true";

}