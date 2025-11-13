//function calls itself until a specified condition = recursion
//for infinity without condition then stack overflow = segmentation fault
#include <bits/stdc++.h>
using namespace std;
int c = 0;

void print(){
    if(c == 3){
        return;
    }
    else{
        cout << c << endl;
        c++;
        print();
    }
}
int main(){
    print();
}