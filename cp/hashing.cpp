// precomputation techniques = hashing technique 
/*given each test case t 
A number n and for each case %M
where M = 10^9+7
print factorial
T<=10^5
N<=10^5*/ 

#include <bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
long long fact[N]; //stored all N values whole for precomputing

int main(){
    fact[0] = fact[1] = 1;
    for(int i=2; i<N; i++){
        fact[i] = fact[i-1]*i; //took factorial of all possible N values
    }
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
      
        cout << fact[n] << endl;
    }
}

//O(T*N) = 10^5*10^5 old
//O(N) + O(T) = 10^5+10^5 pre computing