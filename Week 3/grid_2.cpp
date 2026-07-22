#include <bits/stdc++.h>
using namespace std;
void solve(int n,int m){
    vector<vector<char>> grid(n,vector<char> (m));
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            if((i+j)%2==0){
                if(grid[i][j]=='A') grid[i][j]='C';
                else grid[i][j]='A';
            }    
            else {
                if(grid[i][j]=='B') grid[i][j]='D';
                else grid[i][j]='B';
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<grid[i][j];
        }
        cout<<endl;
    }

}
int main(){
int n,m; cin>>n>>m;
solve(n,m);
}
