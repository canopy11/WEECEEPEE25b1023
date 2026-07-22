#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
void solve(){
    int n;
    cin>>n; int x;cin>>x;
    vector<int> numbers(n);
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    map<int,int> primes;
    for(int i =0;i<n;i++){
        int x=numbers[i];
        for(int j=2;j*j<=x;j++){
            if(x%j==0){
                int count=0;
                while(x%j==0){
                    count++;
                    x=x/j;
                }
                primes[j]+=count;
            }
        }
        if(x>1) primes[x]+=1;
    }
    long long ans=1;
    for(auto &a: primes){
        ans=(ans*(1+a.second))%mod;
    }
    cout<<ans<<endl;
}
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        solve();
    }
}