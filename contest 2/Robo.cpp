#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int hsh[N];

int main(){
    int n;
    cin >> n;
    int a[n+1];
    a[0] = 0;
    for(int i=1;i<=n;++i){
        cin >> a[i];
        hsh[a[i]]++;
    }
    int q;
    cin >> q;

    while(q--){
        int i,price;
        cin >> i >> price;
        int robo = a[i];

        if(robo == price){
            return 0;
            continue;
        }
        hsh[robo]--;
        if(price > robo){
            int count = 0;
            count += hsh[price-robo] + hsh[price];
            if(count == 0) cout << '-1' << endl;
            else cout << count << endl;
        }
        hsh[robo]++;
    }
}