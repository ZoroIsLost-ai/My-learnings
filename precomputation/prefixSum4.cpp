#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;

int pf[N];

int main(){
    int n ,t;
    cin >> n >> t;
    int arr[n];
    for(int i=1;i<=n;++i){
        cin >> arr[i];
        pf[i] = pf[i-1]+arr[i];
    }
    while(t--){
        int l,r;
        cin >> l >> r;
        cout << pf[r] - pf[l-1] << endl;
    }
}