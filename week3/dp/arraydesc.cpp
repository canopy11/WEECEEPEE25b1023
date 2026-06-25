#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int ways(int start, int target, int gap,int max){
    vector<int> dp(max+1,0);
    if(target==0){
            for(int i =1;i<=max;i++){
                dp[i]=1;
            }
            
    }
    else dp[target]=1;
    for(int i = 0;i<gap;i++){
        vector<int> newdp(max+1,0);
        for(int j = 1;j<=max;j++){
            for(int k=-1;k<=1;k++){
                if(j+k<=max&&j+k>0){
                  newdp[j+k]=(dp[j]+newdp[j+k])%mod;
                }
            }
        }
        dp=newdp;
   }
   if(start!=0){
    for(int i=1;i<=max;i++){
        return dp[start];
    }
   }
   int returnvalue=0;
   for(int i=1;i<=max;i++){
    returnvalue=(returnvalue+dp[i])%mod;
   }
   
   
   return returnvalue;
}
int main(){ 
    int n,m; cin>>n>>m;
    vector<int> numbers(n);
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    //sanity check
    for(int i =0;i<n;i++){
        if(numbers[i]){
            int less=i-1;
            int more=i+1;
            if(less>=0&&numbers[less]){
                if(abs(numbers[less]-numbers[i])>1) {cout<<0<<endl;return 0;}
            }
            if(more<n&&numbers[more]){
                if(abs(numbers[more]-numbers[i])>1) {cout<<0<<endl;return 0;}
            }
        }
    }   
    int start =0;
    int end=0;
    long long ans=1;
    for(int i=0;i<n;i++){
        if(numbers[i]==0){
            if(i!=0) start=i-1;
            while(numbers[i]==0&&i<n){
                i++;
            }
            if(i==n){
                end=n-1;
            }
            else end=i;
            ans = (ans*(long long)(ways(numbers[start],numbers[end],end-start,m)))%(long long)mod;
        }
    }
    cout<<ans<<endl;
    
}