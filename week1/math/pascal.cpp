#include <bits/stdc++.h>
using namespace std; 
const int mod=1e9+7;
int triangle[10005][5005];
void pascal(){
    for(int i=0; i<10005; i++){
        triangle[i][0]=1;
        for(int j=1; j<=i && j<5005; j++){
            triangle[i][j]=(triangle[i-1][j-1]+triangle[i-1][j])%mod;
        }
    }
}
void solve(){
    int n;cin>>n;
    long long sum = 0;
    for(int i=0; i<=n; i++){
        int a = n + i + 1;
        int b = 2 * i + 1;
        long long ways = ((long long)triangle[a][b] * (i + 1)) % mod;
        
        int b2 = 2 * i + 2;
        long long ways2 = ((long long)triangle[a][b2] * i) % mod;
        
        sum = (sum + ways + ways2) % mod;
    }
    cout<<sum<<"\n";
}
int main(){
    pascal();
    int t;cin>>t;
    for(int i=0; i<t; i++){
        solve();
    }
}