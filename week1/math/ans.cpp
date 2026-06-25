#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long power(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

// Works ONLY if mod is prime
long long modInversePrime(long long n, long long mod=mod) {
    return power(n, mod - 2, mod);
}
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
        int n;cin>>n;
        vector<int> numbers(n);
        vector<int> weights(n);
        for(int j=0;j<n;j++){
            cin>>numbers[j];
        }
        for(int j=0;j<n;j++){
           cin>>weights[j]; 
        }
        vector<pair<int,long long>> values;
        for(int j=0;j<n;j++){
            for(int k=0;k<n;k++){
                    long long x = (long long)numbers[j]*weights[k];
                    values.push_back({j,x});
            }
        }
        ///count the number of inversions
        long long ans=0;
        for(int i =0;i<n*n;i++){
            for(int j=i;j<n*n;j++){
                if(values[j].first<values[i].first && values[j].second<values[i].second) ans=(ans+1)%mod;
            }
        }
        ans=(ans*modInversePrime(n*(n-1)))%mod;
        cout<<ans<<endl;
        
    }
}
