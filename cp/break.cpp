#include <bits/stdc++.h>
using namespace std;

int main(){
    for(int i = 1; i < 10; i++){
        if(i == 8){ //breaks the loop at 8
            //break;
            continue; // takes to the last loop and then continues 
        }
        cout << i << endl;
    }
}