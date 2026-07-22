#include <bits/stdc++.h>
using namespace std;
long long fact(int r){
    long long x=1;
    for(int i=2;i<=r;i++){
        x*=i;
    }
    return x;
}
void solve(){
        int n; cin>>n;
        int totalstrings = ceil(log2(n+1));
        vector<pair<int,string>> strings(totalstrings);
        for(int j=0;j<totalstrings;j++){
            cin>> strings[j].second;
        }
        for(int j=0;j<totalstrings;j++){
            int count=0;
            for(auto &a: strings[j].second){
                if(a=='1') count++;
            }
            strings[j].first=count;
        }
        sort(strings.begin(),strings.end());
        set<int> unique;
        for(int j=0;j<n;j++){
            int x=0;
            for(int k=0;k<totalstrings;k++){
                x= x*2+(strings[k].second[j]-'0');
            }
            if(x>n||x<1){
                cout<< 0<<endl;
                return;
            }
            else unique.insert(x);
        }
        if(unique.size()!=n){
        cout<<0<<endl;
        return;
        }
        map<int,int> instances;
        for(int i=0;i<totalstrings;i++){
            instances[strings[i].first]+=1;
        }
        long long ans=1;
        for(auto &a: instances){
            ans*=fact(a.second);
        }
        cout<<ans<<endl;
    }
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
        solve();
    }
}