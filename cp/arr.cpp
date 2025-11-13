#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;

    cin >> n;
    int a[n];
    for(int j =0; j<n; j++){
        cin >> a[j];
    }
    for(int i = n - 1; i>=0; --i){
        cout << a[i] << " ";
    }
    return 0;
}