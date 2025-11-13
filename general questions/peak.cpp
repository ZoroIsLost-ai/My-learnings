#include <bits/stdc++.h>
using namespace std;

void peakFinder(vector<int> &v){
    int n = v.size();

    int peak = -1;
    for(int i=1;i<n-1;++i){
        if(v[i] > v[i+1] && v[i] > v[i-1]){
            peak =  i;
            cout << "peak element :" << " " << v[i] << endl;
            return;
        }
    }

    if(v.empty()){
        cout << peak;
        return;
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
    peakFinder(v);
    return 0;
}