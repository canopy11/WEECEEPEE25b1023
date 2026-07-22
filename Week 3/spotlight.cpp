#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;int m; cin>>n>>m;
    vector<vector<int>> positions(n,vector<int> (m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>positions[i][j];
        }
    }
    int ans=0;
    for(int i =0;i<n;i++){
        bool encountered=0;
        int first=0; int last=-1; int total=0;;
        for(int j=0;j<m;j++){
            if(!encountered){
                if(positions[i][j]==1) {first=j;last=j;total++;encountered=true;}
            }
            else if(positions[i][j]==1) {last=j;total++;}
        }
        ans+=(last>=0)*(first+m-1-last+(last>first)*(last-first-total+1)*2);
    }
    
    for(int i =0;i<m;i++){
        bool encountered=0;
        int first=0; int last=-1; int total=0;;
        for(int j=0;j<n;j++){
            if(!encountered){
                if(positions[j][i]==1) {first=j;last=j;total++;encountered=true;}
            }
            else if(positions[j][i]==1) {last=j;total++;}
        }
        ans+=(last>=0)*(first+n-1-last+(last>first)*(last-first-total+1)*2);
    }
    cout<<ans<<endl;
}