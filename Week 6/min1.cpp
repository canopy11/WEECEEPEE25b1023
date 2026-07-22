#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; int m; cin>>n>>m;
    vector<vector<int>> dp(n+1,vector<int> (m+1,500));
    for(int i=1;i<=n;i++){
        dp[i][1]=i-1;
    }
    for(int j=1;j<=m;j++){
        dp[1][j]=j-1;
    }
    for(int i =2;i<=n;i++){
        for(int j=2;j<=m;j++){
            if(i==j) {dp[i][j]=0;continue;}
            int min1=501;
            for(int p=1;p<=i/2;p++){
                if(dp[p][j]+dp[i-p][j]<min1) min1=dp[p][j]+dp[i-p][j];
            }
            int min2=501;
            for(int p=1;p<=j/2;p++){
                if(dp[i][p]+dp[i][j-p]<min2) min2=dp[i][p]+dp[i][j-p];
            }
            dp[i][j]=min(min1,min2)+1;
           }
    }
    cout<<dp[n][m]<<endl;
}