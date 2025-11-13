#include <bits/stdc++.h>
using namespace std;
int recFact(int n){
    if(n==0 || n==1) return 1;
    return n*recFact(n-1);
}

int main(){
    int n;
    cin >> n;
    cout << recFact(n);
}


/*time complexity
no. of function call 
complexity of each function*/