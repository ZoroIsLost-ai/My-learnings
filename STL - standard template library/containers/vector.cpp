// vectors are continous memory block vector = array with dynamic size

#include <bits/stdc++.h>
using namespace std;

void printVec(vector<int> &v){
    cout << "size: " << v.size() << endl;
    for(int i=0;i<v.size();++i){
        cout << v[i] << " ";
    }
    v.push_back(2);
    cout << endl;
}

int main(){
    // int a[10];
    vector<int> v; //size can varry
    int n;
    cin >> n;
    for(int i=0;i<n;++i){
        int x;
        cin >> x;
        v.push_back(x); //input in vector O(1)
    }
    printVec(v);
}

//passing a vector by refrnece or copy is expensive operation with O(N) time complexity