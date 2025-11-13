//scaline algorithm a+d
//b+1 - d

#include <bits/stdc++.h>
using namespace std;
const int N = 1e7+10;
int ar[N];

int main(){
    int n,t;
    cin >> n >> t;
    while(t--){
        int a,b,d;
        cin >> a >> b >> d;
        ar[a] += d;
        ar[b+1] -= d;
    }
    //prefix sum
    for(int i=1;i<=n;++i){
        ar[i] += ar[i-1];
    }
    //returns maximum value after all operations are done
    long long max = -1;
    for(int i=1;i<=n;++i){
        if(max < ar[i]){
            max = ar[i];
        }
    }
    cout << max;
}