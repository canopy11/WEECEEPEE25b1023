#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    vector<int> time(n);
    for(int i = 0; i < n; i++) cin >> time[i];
    vector<int> prefix(n + 1, 0);
    for(int i = 1; i <= n; i++) {
        prefix[i] = prefix[i-1] + time[i-1];
    }
    
    int a = 0, b = 0;
    int length = 0;
    
    while(b <= n) {
        if (prefix[b] - prefix[a] <= t) {
            length = max(length, b - a);
            b++;
        } 
        else {
            a++;
        }
    }
    
    cout << length << endl;
    return 0;
}