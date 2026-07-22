#include <bits/stdc++.h>
using namespace std;

long long fact(int x) {
    long long res = 1;
    for (int i = 2; i <= x; i++) res *= i;
    return res;
}

void solve() {
    int n; 
    cin >> n;
    
    int k = ceil(log2(n + 1)); 
    
    vector<string> s(k);
    for(int i = 0; i < k; i++) cin >> s[i];

    vector<int> tc(k, 0); 
    map<int, vector<int>> pos; 
    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < k; j++) {
            if ((i >> j) & 1) tc[j]++;
        }
    }
    for(int j = 0; j < k; j++) {
        pos[tc[j]].push_back(j);
    }
    vector<string> u_s;
    vector<vector<int>> u_i;
    vector<int> u_o;
    for (int i = k - 1; i >= 0; i--) {
        bool dup = false;
        for (int j = 0; j < u_s.size(); j++) {
            if (u_s[j] == s[i]) {
                u_i[j].push_back(i);
                dup = true;
                break;
            }
        }
        if (!dup) {
            u_s.push_back(s[i]);
            u_i.push_back({i});
            u_o.push_back(count(s[i].begin(), s[i].end(), '1'));
        }
    }
    vector<int> match(k, -1);
    for (size_t i = 0; i < u_s.size(); i++) {
        int req = u_o[i];
        for (int idx : u_i[i]) {
            if (pos[req].empty()) {
                cout << 0 << "\n";
                return;
            }
            match[idx] = pos[req].back();
            pos[req].pop_back();
        }
    }

    set<int> st;

    for(int m = 0; m < n; m++) {
        int num = 0;
        for(int j = 0; j < k; j++) {
            if (s[j][m] == '1') {
                num |= (1 << match[j]);
            }
        }
        
        if (num >= 1 && num <= n) {
            st.insert(num);
        } else {
            cout << 0 << "\n";
            return;
        }
    }

    if (st.size() != n) {
        cout << 0 << "\n";
        return;
    }
    map<int, int> freq;
    for (int c : tc) freq[c]++;
    long long ans = 1;
    for (auto const& [c, f] : freq) ans *= fact(f);
    for (const auto& idx : u_i) ans /= fact(idx.size());
    cout << ans << "\n";
}
int main() {
    int t;cin>>t;
    for(int i=0;i<t;i++) solve();
}