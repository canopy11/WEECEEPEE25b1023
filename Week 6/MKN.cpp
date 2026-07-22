#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int k,n,m; cin>>n>>k>>m;
        if(k>m) {cout<<"NO"<<endl;continue;}
        else{
            cout<<"YES"<<endl;
            int each = m/k;
            for(int i=0;i<k-1;i++){
                cout<<each<<" ";
            }
            cout<<each+!(m%k==0)<<endl;
        }

    }
}