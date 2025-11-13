// sum of array
// sum(n,a)
#include <bits/stdc++.h>
using namespace std;
int arrSum(int n, int a[]){
    if(n<0) return 0;
    return arrSum(n-1,a) +a[n];
}

int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i=0;i<n;++i){
        cin >> a[i];
    }
    cout << arrSum(2,a);
}