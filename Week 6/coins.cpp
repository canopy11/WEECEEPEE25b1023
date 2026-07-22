#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> coins(n);
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    sort(coins.begin(),coins.end());
    set<int> sums;
    sums.insert(0);
    for(int i =0;i<n;i++){
        set<int> naya;
        for(auto &s:sums){
            naya.insert(s+coins[i]);
        }
        sums.insert(naya.begin(),naya.end());
    }
    cout<<sums.size()-1<<endl;
    for(auto &s:sums){
        if(s!=0) cout<<s<<" ";
    }
    cout<<endl;

}