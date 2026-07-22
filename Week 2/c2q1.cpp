#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n,x,y,z;cin>>n>>x>>y>>z;
        cout<<min((n+10*y*z+x+10*y-1)/(x+10*y),(n+x+y-1)/(x+y))<<endl;
    }
}