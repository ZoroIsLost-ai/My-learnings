#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int hsh[N];

int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;++i){
        cin >> arr[i];
        hsh[arr[i]]++;
    }
    for(int i=0;i<n;i++){
        if(hsh[arr[i]] == 1){
            cout << arr[i] << " ";
        }
    }
}