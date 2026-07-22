#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<long long> count(n+1,0);
    count[0]=1;
    for(int i =0;i<n+1;i++){
        for(int j=1;j<=min(i,6);j++){
            count[i]=(count[i]+count[i-j])%(long long)(1e9+7);
        }
    }
    cout<< count[n]<<endl;
}