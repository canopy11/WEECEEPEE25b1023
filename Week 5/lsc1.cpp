#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;int m;
    cin>>n>>m;
    vector<int> a(n);
    vector<int> b(m);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int j=0;j<m;j++){
        cin>>b[j];
    }
    vector<vector<int>> dp(n+1,vector<int> (m+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i-1]==b[j-1]){
                dp[i][j]=max({dp[i][j-1],dp[i-1][j],dp[i-1][j-1]+1});
            }
            else dp[i][j]=max({dp[i][j-1],dp[i-1][j]});
        }
    }
    cout<<dp[n][m]<<endl;
    int i=n;int j=m;
    vector<int> numbers;
    while(i>0&&j>0){
        if(dp[i][j]==dp[i-1][j]) i--;
        else if(dp[i][j]==dp[i][j-1]) j--;
        else {i--;j--;numbers.push_back(a[i]);}
    }
    reverse(numbers.begin(),numbers.end());
    for(auto &s:numbers){
        cout<<s<<" ";
    }
    cout<<endl;
}