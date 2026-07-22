#include <bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int main(){
        vector<long long> a(1e6);
        vector<long long> b(1e6);
        a[0]=1;
        b[0]=1;
        for(int i=1;i<1e6;i++){
            a[i]=(4*a[i-1]+b[i-1])%mod;
            b[i]=(a[i-1]+2*b[i-1])%mod;
        }
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n;cin>>n;
        cout<<(a[n-1]+b[n-1])%mod<<endl;
    }

}