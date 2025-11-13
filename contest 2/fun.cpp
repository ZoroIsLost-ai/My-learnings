#include <bits/stdc++.h>
using namespace std;

void nextPermutation(vector<int> &v){
    int n = v.size();

    int pivot  = -1;   //find the pivot point
    for(int i=n-2;i>=0;--i){
        if(v[i] < v[i+1]){
            pivot = i;
            break;
        }
    }

    if(pivot == -1){    //if no pivot point reverse the whole array
        reverse(v.begin() , v.end());
        return;
    }
    for(int i=n-1;i>pivot;--i){ // swap the pivot point with rightmost big element
        if(v[i] > v[pivot]){
            swap(v[i] , v[pivot]);
            break;
        }
    }
    reverse(v.begin() + pivot + 1 , v.end());  // now reverse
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
    nextPermutation(v);

    for(int i=0;i<v.size();++i){
        cout << v[i] << " " << endl;
    }
    return 0;
}