#include <bits/stdc++.h>
using namespace std;

void swap(int &a, int b){ //& is used to pass by reference else it would be pass by value
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int a = 3;
    int b = 4;
    cout << a << " " << b << endl;
    swap(a,b);
    cout << a << " " << b << endl;
}