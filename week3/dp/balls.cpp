#include <bits/stdc++.h>
using namespace std;
const int int_max=1e9;
int main(){
    int t;cin>>t;
    for(int k=0;k<t;k++){
    int n; cin>>n;vector<int> colors(n+1);
    for(int i=1;i<=n;i++){
        cin>>colors[i];
    }
    vector<int> dp(n+1,0);
    vector<int> until(n+1,int_max);
    for(int i=1;i<n+1;i++){
        dp[i]=dp[i-1]+1;
        if(until[colors[i]]!=int_max){
            dp[i]=min(dp[i],until[colors[i]]);
        }
        until[colors[i]]=min(until[colors[i]],dp[i-1]);
    }
    cout<<n-dp[n]<<endl;
}}