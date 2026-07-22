#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> contents(n);
    for(int i   =0;i<n;i++){
        cin>>contents[i];
    }
    map<int,int> dp;
    dp[contents[n-1]]=1;
    int max=contents[n-1];
    int ans=1;
    for(int i=n-2;i>=0;i--){
        if(contents[i]>=max) {max = contents[i];
        dp[contents[i]]=1;}
        else {dp[contents[i]]=dp.upper_bound(contents[i]) -> second +1;if(dp[contents[i]]>ans) ans=dp[contents[i]];}
    }
    cout<<ans<<endl; 
}