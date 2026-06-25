#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> contents(n);
    for(int i   =0;i<n;i++){
        cin>>contents[i];
    }
    vector<int> dp(n+1,-1);
    dp[0]=int(1e9+1);
    for(int i =n-1;i>=0;i--){
        auto rn=lower_bound(dp.begin(),dp.end(),contents[i],greater<int>());
        *rn= max(contents[i],*rn);
    }
    
    int ans = 0;
    for(int i = 1; i <= n; i++) {
        if(dp[i] != -1) ans = i;
    }
    cout << ans << endl;
}