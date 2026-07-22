#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n; cin>>n;
        int k,m; cin>>k>>m;
        map<int,vector<int>> solver;
        solver[0].push_back(0);
        int sum=0;
        vector<int> data;
        for(int i =0;i<n;i++){
            int x; cin>>x;
            data.push_back(x);
            sum=(sum+x)%m;
            solver[sum].push_back(i);
        }
        int min=n;
        int start=0;
        int end=0;
        for(auto &s: solver){
            for(auto it= s.second.begin();it<s.second.end()-1;it++){
                if((*(it+1)-*it)<min) min=(*(it+1)-*it);
                if(min==k) {start=*it ; end= *(it+1);}
            }
        }
        if(min==k){
            cout<<"YES"<<endl;
            for(int i=start+1;i<=end;i++){
                cout<<data[i-1]<<" ";
            }
            cout<<endl;
        }
        else cout<<"NO"<<endl;
        
    }
}