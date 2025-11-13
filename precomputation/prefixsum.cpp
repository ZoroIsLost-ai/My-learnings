//1D array n<=10^5
#include <bits/stdc++.h>
using namespace std;
int arrSum(int arr[],int l,int r){
    if(l>=r) return 0;
    return arr[l] + arrSum(arr,l+1,r);
}

int main(){
 
        int n;
        cin >> n;
        int arr[n];
        for(int i=0;i<n;++i) cin >> arr[i];
        int sum = arrSum(arr,0,n-1);
        cout << sum << endl;
    
}