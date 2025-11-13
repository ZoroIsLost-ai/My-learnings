#include <bits/stdc++.h>
using namespace std;

int main(){
    string command;
    string result;

    cin >> command;
        for(int i=0; i<command.size(); i++){
            if(command[i] == 'G'){
                result+= 'G';
            }
            else if(command[i] == '('){
                if(command[i+1] == ')'){
                    result+= 'o';
                    i++;
                }
                else{
                    result+= "al";
                    i+= 3;
                }
            }
        }
        cout << result;
}