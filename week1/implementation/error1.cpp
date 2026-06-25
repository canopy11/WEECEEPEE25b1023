#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    string s; cin>>s;
    n = s.length();
    
    vector<int> prefix(n);
    for(int i =0;i<n;i++){
        prefix[i]=s[i]-'0'+1;
    }
    
    vector<int> alt;
    int count=0;
    for(int i =0;i<n-1;i++){
        if(s[i]!=s[i+1]) count++;
        else {alt.push_back(count+1); count=0;}
    }
    alt.push_back(count+1);
    
    long long error = 0;
    for(auto &a: alt){
        if (a >= 3) {
            long long e = a / 2;
            long long o = (a + 1) / 2;
            error += (e * (e + 1) / 2) + (o * (o + 1) / 2) - a;
        }
    }
    
    vector<long long> counter(3, 0);
    counter[0] = 1;
    int sum = 0;
    for(int i=0;i<n;i++){
        sum = (sum + prefix[i]) % 3;
        counter[sum]++;
    }
    
    long long error1 = 0;
    for(int i=0;i<3;i++){
        error1 += (counter[i] * (counter[i] - 1)) / 2;
    }
    
    long long total = 1LL * n * (n + 1) / 2;
    cout << total - error1 - error << "\n";
}

int main(){
    int t; cin>>t;
    while(t--) solve();
}