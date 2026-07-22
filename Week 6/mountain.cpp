/*
this is very wrong idk how i wrote this
*/


#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    map<int,int> mountain;
    set<int> seen;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        mountain[x]=1;
        auto it=seen.upper_bound(x);
        if(it==seen.end()) continue;
        else mountain[x]=mountain[*it]+1;
        seen.insert(x);
    }
    int ans=0;
    for(auto &s:mountain){
        if(s.second>ans) ans=s.second;
    }
    cout<<ans<<endl;
}