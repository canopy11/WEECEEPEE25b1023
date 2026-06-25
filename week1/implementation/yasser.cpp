#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    
    vector<long long> taste(n); 
    long long yaser=0;
    for(int i=0;i<n;i++){
        cin>>taste[i];
        yaser+=taste[i];
    }
    
    long long max_sum = -1e18; 
    bool flip=0;
    long long sum=0;
    
    int max_end = -1; 
    
    for(int i =0;i<n;i++){
        sum+= taste[i];
        
        if(sum > max_sum) {
            max_sum = sum;
            max_end = i;
        }
        if(sum<=0) {
            sum=0; 
            flip=1;
        }
    }
    
    if((flip || max_end < n - 1) && max_sum >= yaser){
        cout<<"NO\n";
    }
    else cout<<"YES\n";
}

int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        solve();
    }
}