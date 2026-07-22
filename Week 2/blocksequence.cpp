#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
    int n;cin>>n;
    vector<int> sequence(n);
    for(int j=0;j<n;j++){
        cin>>sequence[j];
    }
    vector<int> dp(n+1,int(2e5));
    dp[n]=0;
    for(int j=n-1;j>=0;j--){
        if(j+sequence[j]>=n){
            dp[j]=dp[j+1]+1;
        }
        else{
            dp[j]=min(dp[j+1]+1,dp[j+sequence[j]+1]);
        }
    }
    cout<<dp[0]<<endl;
    }
}