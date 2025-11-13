#include <bits/stdc++.h>
using namespace std;
const int N = 1e7+10;
int hsh[N];

int main(){
    int n , k;
    cin >> n >> k;

    int a[n];
    for(int i=0;i<n;++i){
        cin >> a[i];
    }
    for(int i=0;i<n;++i){
        hsh[a[i]]++;
    }
    int count = 0;
    for(int i=0;i<n;++i){
        if(hsh[a[i]] > k){
            count++;
            hsh[a[i]] = 0;
        }
    }
    cout << count << endl;
    return 0;
}