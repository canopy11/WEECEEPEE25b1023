#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int target = k ^ n;
        vector<int> s;
        if (target < n) {
            if (target > 0) s.push_back(target);
        } else {
            int p = 1;
            while (p * 2 <= target) p *= 2;
            if (p >= n) {
                cout << "-1" << endl;
                continue;
            }
            s.push_back(p);
            s.push_back(target ^ p);
        }
        sort(s.begin(), s.end());
        set<int> set_s(s.begin(), s.end());
        for (int i = 1; i < n; ++i) if (set_s.find(i) == set_s.end()) cout << i << " ";
        cout << 0;
        for (int val : s) cout << " " << val;
        cout << endl;
    }
}