#include <bits/stdc++.h>
using namespace std;

vector<int> sumChecker(vector<int> &nums , int target){
    int n = nums.size();
    unordered_map<int , int> indices;

    for(int i=0;i<n;++i){
        indices[nums[i]] = i;
    }
    for(int i=0;i<n;++i){
        int diff = target - nums[i];
        if(indices.count(diff) && indices[diff] != i ){ //.count(diff) check if the diff is available on the arraay or not
            return {i , indices[diff]};
        }
    }
    return {};
}

int main(){
    int n;
    cin >> n;
    vector<int> nums;

    for(int i=0;i<n;++i){
        int x;
        cin >> x;
        nums.push_back(x);
    }
    int target;
    cin >> target;
    sumChecker(nums , target);
}