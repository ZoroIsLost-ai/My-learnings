#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v;
    int n;
    cin >> n;

    for(int i=0;i<n;++i){
        int x;
        cin >> x;
        v.push_back(x);
    }

    for(int i=0;i<v.size();++i){
        cout << v[i] << " " << endl;
    }
    vector<int> ::iterator it = v.begin(); // assigning the iterator v.begin()
    // cout << (*(it)); * points to the iterator value

    for(it = v.begin(); it != v.end(); ++it){
        cout << (*it) << endl;
    }
     
    // iterator for pairs 
    vector<pair<int , int>> v_p = {{1,2} , {3,4} , {7,8}};
    vector<pair<int , int>> ::iterator et;

    for(et = v_p.begin(); et != v_p.end(); ++et){
        cout << (*et).first << " " << (*et).second << endl;
    }
}