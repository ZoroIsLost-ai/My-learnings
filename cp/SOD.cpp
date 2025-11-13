#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    if(t<=0 && t>1000){
        cout << "Invalid!";
    }
    else{
        while(t--){
            int n;
            int rem;
            int digitSum = 0;

            cout << "enter any number: ";
            cin >> n;

            if(n<=1 && n>=1000000){
                cout << "Invalid!";
            }
            else{
                while(n>0){
                    rem = n % 10;
                    digitSum = rem + digitSum;
                    n = n / 10;
                }
                cout << digitSum << endl;
            }
        }
    }

}