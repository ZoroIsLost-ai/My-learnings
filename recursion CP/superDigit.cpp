// WAP to get super digit from user given input 

#include <bits/stdc++.h>
using namespace std;
int superDigit(long long sum){
    if(sum < 10) return sum;
    return superDigit(superDigit(sum%10) + sum/10);
}

int main(){
    // int n;
    string n;
    int k;
    cin >> n >> k;
    long long sum = 0;
    for(char c:n){  // go through each character in string n
        sum+= c - '0'; 
    }
    sum = sum*k;
    cout << superDigit(sum);
}