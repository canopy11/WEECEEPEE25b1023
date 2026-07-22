#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
        int n;int k; cin>>n>>k;
        int cumm=n;
        map<int, int> freq;
        for(int j=0;j<n;j++){
            int x; cin>>x;
            freq[x]+=1;
        }
        vector<int> copy;
        for(auto p : freq){
            copy.push_back(p.second);
        }
        sort(copy.begin(),copy.end());
        int ans=0;
        for(int j=0;j<copy.size();j++){
            int rem=copy.size()-j;
            if((k-cumm)%rem==0 && (k-cumm)/rem >= -copy[j]+1) ans++;
            while(j<copy.size()-1 && copy[j]==copy[j+1]){
                cumm=cumm-copy[j];
                j++;
            }
            cumm=cumm-copy[j];
        }
        cout<<ans<<endl;
    }
}