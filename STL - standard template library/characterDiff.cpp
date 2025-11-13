#include <bits/stdc++.h>
using namespace std;

bool isOneCharDiff(string a , string b){
    if(a.length() != b.length()) return false;  //if the length is not same return false

    int diff = 0;
    for(int i=0;i<a.size();++i){
        if(a[i] != b[i]) diff++;
        if(diff > 1) return false;
    }
    return diff == 1;
}

void similar(vector<string> &v , string s){
    int n = v.size();
    for(int i=0;i<n;++i){
        if(isOneCharDiff(v[i], s)){
            cout << v[i] << endl;
        }
    }
}

int main(){
    vector<string> v;
    int n;
    cin >> n;

    for(int i=0;i<n;++i){
        string x;      
        cin >> x;
        v.push_back(x);
    }
    string s;
    cin >> s;
    similar(v,s);
}

// time complexity of O(N) greedy completed and used