#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; int m;
    cin>>n>>m;
    vector<int> numbers1(n);
    for(int i=0;i<n;i++){
        cin>>numbers1[i];
    }
    vector<int> numbers2(m);
    for(int i=0;i<m;i++){
        cin>>numbers2[i];
    }
    vector<vector<int>> dp(n+1,vector<int> (m+1,0));
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            if(numbers1[i]==numbers2[j]) {dp[i+1][j+1]=dp[i][j]+1;}
            else dp[i+1][j+1]=max(dp[i][j+1],dp[i+1][j]);
        }
        }
        cout<<dp[n][m]<<endl;
    }

