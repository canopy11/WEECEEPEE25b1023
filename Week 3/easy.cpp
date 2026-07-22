#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
        int n;cin>>n;
        int x,y; cin>>y>>x;
        long long lcml=lcm(x,y);
        int a = n/x-n/lcml;
        int b= n/y-n/lcml;
        long long ans=0;
        for(int i =n-b+1;i<=n;i++){
            ans+=i;
        }
        ans-=((long long)a*(a+1))/2;
        cout<<ans<<endl;
    }
    
    
}