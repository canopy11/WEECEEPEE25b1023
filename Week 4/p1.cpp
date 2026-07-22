#include <bits/stdc++.h>
using namespace std;
int main(){
    int mod=998244353;
    int n,k;
    cin >> n>>k;
    vector<int> a(10e9+1);
    a[0]=0;
    for(int i=1;i<=n;i++){
        int x; cin>>x;
        a[x]++;
        int y; cin>>y;
        if(y!=10e9) a[y+1]--;
    }
    for(int i = 1;i<=10e9+1;i++){
        a[i]+=a[i-1];
    }
    int ans=0;
    for(int i =0;i<10e9+1;i++){
        if(a[i]>=k) {
            int x=1;
            for(int j=k+1;j<=a[i];j++){
                x=(x%mod)*(j%mod)%mod;
            }
            ans=(ans%mod+x%mod)%mod;
        }
    }
    cout<<ans<<endl;
}