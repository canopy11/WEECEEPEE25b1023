#include <bits/stdc++.h>
using namespace std;
int main(){
    const int mod =  1e9+7;
    int n,x;
    cin>>n>>x;
    vector<int> coins(n);
    for(int i =0;i<n;i++){
        cin>>coins[i];
    }
    vector<int> dp(x+1);
    dp[0]=1;
    for(int i =0;i<n;i++){
        int current = coins[i];
        for(int j=current;j<x+1;j++){
            dp[j]=(dp[j-current]+dp[j])%mod;
        }
    }
    cout<< dp[x]<<endl;
}