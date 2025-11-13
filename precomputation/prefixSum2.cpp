//1D array n<=10^5, a[i]<=10^9 using prefix sum technique
#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int a[N];
int pf[N];

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=1;i<=n;++i){
        cin >> arr[i];
        pf[i] = pf[i-1] + a[i];
    } 
    int Q;
    cin >> Q;
    while(Q--){
        int l , r;
        cin >> l >> r;
        
        cout << pf[r]-pf[l-1] << endl;
    }
}

//O(N) or O(N) + O(Q)