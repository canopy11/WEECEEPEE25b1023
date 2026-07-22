#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin >> n>>q;
    vector<vector<int>> forest(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            char x; cin >>x;
            if(x=='*') forest[i][j]=1;
        }}
    vector<vector<int>> prefix(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=forest[i][j];
            prefix[i][j]=sum;
        }
    }
    for(int j=0;j<n;j++){
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=prefix[i][j];
            prefix[i][j]=sum;
        }
    }  
    for(int i =0;i<q;i++){
        int y1,x1,y2,x2;
        cin >> y1>>x1>>y2>>x2;
        y1--;x1--;y2--;x2--;
        int ans=prefix[y2][x2];
        if(x1>0) ans-=prefix[y2][x1-1];
        if(y1>0) ans-=prefix[y1-1][x2];
        if(x1>0 && y1>0) ans+=prefix[y1-1][x1-1];
        cout << ans << endl;
    }     
}