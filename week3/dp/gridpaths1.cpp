#include <bits/stdc++.h>
using namespace std;
const int mod= 1e9+7;
int main(){
    int n; cin>>n;
    vector<vector<int>> grid(n,vector<int>(n));
    for(int i =0;i<n;i++){
        for(int j=0;j<n;j++){
            char x; cin >>x;
            if(x=='.') grid[i][j]=0;
            else  grid[i][j]=1;
        }
    }
    vector<vector<int>> dp(n+1,vector<int>(n+1,0));
    dp[1][1]=1-grid[0][0];
    for(int i =1;i<n+1;i++){
        for(int j=1;j<n+1;j++){
            if(i==1&&j==1) continue;
            dp[i][j]=(dp[i-1][j]+dp[i][j-1])%mod;
            if(grid[i-1][j-1]==1) dp[i][j]=0;
        }
    }
    cout<<dp[n][n]<<endl;
}