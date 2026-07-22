#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n;
        int k; cin>>k;
        int ans = n xor k;
        
        if(ans < n){
            cout<<"YES"<<endl;
            for(int j=1;j<n;j++){
                if(j!=ans) cout<<j<<" ";
            }
            cout<<0;
            if(ans!=0) cout<<" "<<ans;
            cout<<endl;
            continue;
        }
        
        int total = 0;
        if(n % 4 == 0) total = n;
        else if(n % 4 == 1) total = 1;
        else if(n % 4 == 2) total = n + 1;
        else total = 0;
        
        int x = total xor k;
        if(x < n){
            cout<<"YES"<<endl;
            cout<<x<<" ";
            for(int j=0;j<n;j++){
                if(j!=x) cout<<j<<" ";
            }
            cout<<endl;
            continue;
        }
        
        cout<<"NO"<<endl;
    }
}