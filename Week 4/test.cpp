#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    sort(numbers.begin(), numbers.end());
    vector<pair<long long, int>> v;
    for (int i =0;i<n;i++) {
        if (v.empty() || (v.end()-1).first != numbers[i]) {
            v.push_back({numbers[i], 1});
        } else {
            (v.end()-1).second++;
        }
    }
    long long min = 3e18; 
    bool win = false;
    for (int i = v.size() - 1; i >= 0; i--) {
        long long value = v[i].first;
        int count = v[i].second;
        bool can_jump_to_false = (min_false_v <= val + k);
        bool is_winning_state = false;
        
        if (can_jump_to_false) {
            is_winning_state = true;
        } else {
            is_winning_state = (count % 2 == 0);
        }
        
        // If this state is losing for the current player, track its value for previous elements
        if (!is_winning_state) {
            min_false_v = min(min_false_v, val);
        }
        
        // If Arseniy can pick this starting value and hand Egor a winning state, it's a guaranteed win
        if (is_winning_state) {
            egor_can_win = true;
        }
    }
    
    if (egor_can_win) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}