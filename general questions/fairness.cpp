#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        vector<int> v(4);
        for (int i = 0; i < 4; ++i)
            cin >> v[i];

        int w1 = max(v[0], v[1]);
        int w2 = max(v[2], v[3]);

        vector<int> sorted_v = v;
        sort(sorted_v.begin(), sorted_v.end());
        int top1 = sorted_v[3];
        int top2 = sorted_v[2];

        
        bool top1_in_first = (v[0] == top1 || v[1] == top1);
        bool top2_in_first = (v[0] == top2 || v[1] == top2);

        if (top1_in_first != top2_in_first)
            cout << "YES\n";  
        else
            cout << "NO\n";   
    }
    return 0;
}
