#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n; cin>>n; int k; cin>>k;
        vector<int> slices(k);
        for(int j=0;j<k;j++){
            cin>>slices[j];
        }
        sort(slices.begin(),slices.end());
    int ans=0;
    ans+=n-slices[k-1];
    for(int j=0;j<k-1;j++){
            ans+=slices[j]-1;
    }
    cout<<ans<<endl;
}
}