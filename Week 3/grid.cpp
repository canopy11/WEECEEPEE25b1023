#include <bits/stdc++.h>
using namespace std;

bool possible(int n,pair<int,int> x){
    if(x.first>=0&&x.first<n){
        if(x.second>=0&&x.second<n) return true;
    }
    return false;}
void nextpossible(vector<pair<int,int>> indices,vector<vector<int>> &grid,int n){
    vector<pair<int,int>> directions={{1,2},{1,-2},{-1,2},{-1,-2},{2,1},{2,-1},{-2,1},{-2,-1}};
    vector<pair<int,int>> newindices;
    for(auto &a : indices){
        for(auto &b: directions){
            if(possible(n,{a.first+b.first,a.second+b.second})){
                if(grid[a.first+b.first][a.second+b.second]<=grid[a.first][a.second]+1) continue;
                else {grid[a.first+b.first][a.second+b.second]=grid[a.first][a.second]+1;newindices.push_back({a.first+b.first,a.second+b.second});}
            }
        }
    }
    if(!newindices.empty()){
        nextpossible(newindices,grid,n);
    }
}
int main(){
    int n;cin>>n;
    vector<vector<int>> grid (n,vector<int> (n,1e3));
    grid[0][0]=0;
    vector<pair<int,int>> indices;
    indices.push_back({0,0});
    nextpossible(indices,grid,n);
    for(int i =0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
