#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> prices(n);
    for(int i=0;i<n;i++) cin >> prices[i];
    int q; cin >> q;
    sort(prices.begin(),prices.end());
    for(int i=0;i<q;i++){
        int x; cin >> x;
        cout<<upper_bound(prices.begin(),prices.end(),x)-prices.begin()<<endl;
}}