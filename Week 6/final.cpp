#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n; int m; cin>>n>>m;
        vector<int> positive(n+1,0);
        for(int k=0;k<m;k++){
            int o;int i;int j;
            cin>>o>>i>>j;
            if(o==1){
                positive[i]++;
                if(i!=j){
                    positive[j]++;
                }
            }
        }
        
        vector<pair<int,int>> store(n);
        for(int i =0;i<n;i++){
            store[i]={positive[i+1],i+1}; 
        }
        
        sort(store.begin(),store.end());
        vector<int> ans(n+1);
        for(int j=0;j<n;j++){
            ans[store[j].second]=2*(store[j].first+j)-2*n+1;
        }
        
        for(int i=1;i<=n;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}