#include <bits/stdc++.h>
using namespace std;
int main(){
    int n ; cin>>n;
    int x; cin>>x;
    vector<int> coins(n);
    for(int i =0;i<n;i++){
        cin>>coins[i];
    }
    vector<int> minimum(x+1,1e9);
    minimum[0]=0;
    for(int i =0;i<x+1;i++){
        for(int j=0;j<n;j++){
            if(i-coins[j]<0) continue;
            minimum[i]=min(minimum[i],minimum[i-coins[j]]+1);
        }
    }
    if(minimum[x]==1e9){cout<<-1<<endl;return 0;}
    cout<<minimum[x]<<endl;
}