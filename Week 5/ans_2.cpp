#include <bits/stdc++.h>
using namespace std;
int ans(vector<int>& A, vector<int>& B) {
    int n=A.size();
    int m=B.size();
    vector<vector<int>> dp(n+1,vector<int>(m+1,0)); 
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(A[i-1]==B[j-1]){
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    return dp[n][m];
}
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        vector<int> a;
        vector<int> b;
        string s; cin>>s;
        string t; cin>>t;
        for(auto &p:s) a.push_back(p-'0');
        for(auto &p:t) b.push_back(p-'0');
    int current=0;
    for(int j =1;j<a.size();j++){
        a[j]=(a[j-1]+a[j])%10;
    }
     for(int j =1;j<b.size();j++){
        b[j]=(b[j-1]+b[j])%10;
    }
    if(*(a.end()-1)!=*(b.end()-1)){cout<<-1<<endl;continue;}
    cout<<ans(a,b)<<endl;
}
}