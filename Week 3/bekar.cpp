#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n;cin>>n;
        vector<int> towers(n);
        for(int j =0;j<n;j++){
            cin>>towers[j];
        }
        int min=7;
        int max =0;
        for(int j=0;j<n;j++){
            if(towers[j]>max) max=towers[j];
            if(towers[j]<min) min=towers[j];
        }
        cout<<max-min+1<<endl;
    }
}