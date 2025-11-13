//using selection sort algorithm solve 
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a[n];

    for(int i=0; i<n; ++i){
        cin >> a[i];
    }
    for(int i=0;i<n;++i){
        int minIndex = i; //assumes i index is the minimunm
        for(int j=i+1;j<n;++j){
            if(a[j] < a[minIndex]) minIndex = j; //checks the real minimum index and replaces the value
        }
    swap(a[i],a[minIndex]); //swaps the minimum index to the sorted list

    }
    for(int i=0;i<n;++i){
        cout << a[i] << " ";
    }
}

// O(N*N) is the time complexity