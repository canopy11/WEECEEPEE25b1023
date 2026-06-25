#include <bits/stdc++.h>
using namespace std;
int main(){ 
    int n; cin>>n;
    vector<int> color(n);
    for(int i =0;i<n;i++){
        cin>> color[i];
    }
    vector<int> count(3,0);
    for(int i =0;i<n;i++){
        count[color[i]]++; 
    }
    for(int i =0;i<3;i++){
        for(int j =0;j<count[i];j++){
            cout<<i<<" ";
        }
    }
}