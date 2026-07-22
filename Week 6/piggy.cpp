#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n; int k;
        cin>>n;cin>>k;
        if(n<2*k){
            string s; cin>>s;
            cout<<-1<<endl; continue;
        }
        else{
            string s; cin>>s;
            int r=0;
            int ans=0;
            while(k-r>0){
                ans+=(s[r]=='L')+(s[n-r-1]=='R');
                r++;
            }
            cout<<ans<<endl;
        }
    }
}