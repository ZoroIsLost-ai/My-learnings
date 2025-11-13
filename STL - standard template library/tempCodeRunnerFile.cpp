#include <bits/stdc++.h>
using namespace std;

void vectorSort(vector<int> &v){
    int n = v.size();
    sort(v.begin()  , v.end());
    for(int i=0;i<n;++i){
        cout << v[i] << endl;
    }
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
    vectorSort(v);
}