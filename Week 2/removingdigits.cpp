#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> dp(n+1,1e9);
    dp[0]=0;
    for(int i =0;i<n+1;i++){
        int copy=i;
        while(copy!=0){
            if(i-copy%10<0) continue;
            dp[i]=min(dp[i],dp[i-copy%10]+1);
            copy=copy/10;
        }
    }
    cout<<dp[n]<<endl;
    
}
