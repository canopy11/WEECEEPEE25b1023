#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int a,b,c,x,y;
        cin>>a>>b>>c>>x>>y;
        if(max(x-a,0)+max(y-b,0)<=c) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}