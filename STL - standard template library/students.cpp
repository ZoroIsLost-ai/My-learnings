#include <bits/stdc++.h>
using namespace std;
void vectorSum(vector<int> &v){
    int sum = 0;
    for(int i=0; i<v.size(); ++i){
        sum = sum + v[i];
    }
    cout << sum;
}
int main(){
    vector<int> v;
    int n;
    cin >> n;
    for(int i=0;i<n;++i){
        int x;
        cin >> x;
        v.push_back(x);
    }
    vectorSum(v);
}