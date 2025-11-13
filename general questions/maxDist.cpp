#include <bits/stdc++.h>
using namespace std;

int main(){
    int q;
    cin >> q;
    
    while(q--){
        int n , x;
        cin >> n >> x;
        
        vector<long long> point_arr;
        point_arr.push_back(0);
        for(int i=0;i<n;++i){
            int point;
            cin >> point;
            point_arr.push_back(point);
        }
        point_arr.push_back(x);
        n = point_arr.size();
        
        long long max_distance_between_point = INT_MIN;
        for(int i=1;i<n;++i){
            if(i == n-1){
                max_distance_between_point = 
                max(max_distance_between_point , 2 * (point_arr[i] - point_arr[i-1]));
            }
            else{
                max_distance_between_point = 
                max(max_distance_between_point , point_arr[i] - point_arr[i-1]);
            }
        }
        cout << max_distance_between_point << endl;
    }
    return 0;
}