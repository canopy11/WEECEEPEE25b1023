#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n; int c; cin>>c;
    vector<int> data(n);
    for(int i =0;i<n;i++){
        int x; cin>>x;
        data[i]=x-c;
    }
    sort(data.begin(),data.end());
    int pairings=0;
    while(pairings<n/2&&data[pairings]<0){
        pairings++;
    }
    long long ans=0;
    for(int j= pairings;j<n;j++){
        ans+=1ll*data[j];
    }
    cout<<ans<<endl;
}
}