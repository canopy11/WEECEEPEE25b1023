#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int p=0;p<t;p++){
        int n,m;cin>>n>>m;
        vector<vector<int>> adj(n+1,vector<int>(n+1,0));
        vector<int> score(n+1,0);
        for(int k=0;k<m;k++){
            int o,i,j;cin>>o>>i>>j;
            adj[i][j]=adj[j][i]=o;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(adj[i][j]==1)score[i]++;
            }
        }
        vector<pair<int,int>> store(n);
        for(int i=0;i<n;i++){
            store[i]={score[i+1],i+1};
        }
        sort(store.begin(),store.end());
        vector<int> ans(n+1);
        for(int j=0;j<n;j++){
            ans[store[j].second]=2*(store[j].first+j)-2*n+1;
        }
        bool possible=true;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                int s=ans[i]+ans[j];
                int constraint=(s>=0)?1:2;
                if(adj[i][j]!=0&&adj[i][j]!=constraint){
                    possible=false;
                    break;
                }
            }
            if(!possible)break;
        }
        if(possible){
            cout<<"YES"<<endl;
            for(int i=1;i<=n;i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
}