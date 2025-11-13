/*given Q queries
array a of N integers
print count of that number given X in that array

N<=1e5
a[i]<=1e7
Q<=1e5*/

#include <bits/stdc++.h>
using namespace std;
const int N = 1e7+10;
int hsh[N]; //N size hash array

int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i=0; i<n;++i){
        cin >> a[i];
        hsh[a[i]]++;
    }
    int Q;
    cin >> Q;
    while(Q--){
        int x;
        cin >> x;
       
        cout << hsh[x] << endl;
    }
}