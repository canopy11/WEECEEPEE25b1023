#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ; cin>>n;
    int x; cin>>x;
    vector<int> coins(n);
    for(int i =0;i<n;i++){
        cin>>coins[i];
    }
    vector<long long> count(x+1,0);
    count[0]=1;
    for(int i =0;i<x+1;i++){
        for(int j=0;j<n;j++){
            if(i-coins[j]<0) continue;
            count[i]=(count[i]+count[i-coins[j]])%(long long)(1e9+7);
        }
    }
    cout<<count[x]<<endl;
}