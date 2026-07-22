#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m; 
    cin>>n>>m;
    
    vector<int> sequence1(n);
    vector<int> sequence2(m);
    
    for(int i = 0; i < n; i++) cin >> sequence1[i];
    for(int i = 0; i < m; i++) cin >> sequence2[i]; // Fixed: loop runs to m
    
    vector<int> dp(n, 0);
    
    for(int i = 0; i < m; i++) {
        // 1. Loop backwards to prevent overwriting previous DP states
        for(int j = n - 1; j >= 0; j--) {
            if(sequence2[i] == sequence1[j]) {
                // If matched, length is 1 + the best sequence found before index j
                int prev_best = (j > 0) ? dp[j - 1] : 0;
                dp[j] = max(dp[j], prev_best + 1);
            }
        }
        for(int k = 1; k < n; k++) {
            dp[k] = max(dp[k], dp[k - 1]);            
        }
    }
    cout << (n > 0 ? dp[n - 1] : 0) << "\n";  
    return 0;
}