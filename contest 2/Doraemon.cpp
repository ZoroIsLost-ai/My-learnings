#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int hsh[N];

int main(){
    int t;
    cin >> t;

    int n;
    cin >> n;
    int l,m,a[n];
    while(t--){
        cin >> m >> l;
        hsh[l]++;
    }
    for(int i=0;i<n;++i){
        cin >> a[i];
        if(hsh[a[i]]==0){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}