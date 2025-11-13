#include <bits/stdc++.h>
using namespace std;

vector<int> findMajority(vector<int> arr){
    int n = arr.size();
    vector<int> result;
    unordered_map<int , int> freq;

    for(int i=0;i<n;++i){
        freq[arr[i]]++;
    }
    unordered_map<int , int> ::iterator it = freq.begin();
    for(it = freq.begin() ; it != freq.end() ; ++it){
        int element = it ->first;
        int cnt = it ->second;

        if(cnt > n/3){
            result.push_back(element);
        }
    }
    sort(result.begin() , result.end());
    return result;
}

int main(){
    int n;
    cin >> n;
    vector<int> arr;

    for(int i=0;i<n;++i){
        int x;
        cin >> x;
        arr.push_back(x);
    }
    vector<int> result = findMajority(arr);

    for(int i=0;i<result.size();++i){
        cout << result[i] << " " ;
    }
    cout << endl;
    return 0;
}