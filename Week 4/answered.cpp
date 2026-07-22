#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n;cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int i =0;i<n;i++){
            cin>>a[i];
        }
        for(int i =0;i<n;i++){
            cin>>b[i];
        }
        vector<int> copy=a;
        sort(copy.begin(),copy.end());
        bool answered=0;
        for(int i =0;i<n;i++){
            if(copy[i]>b[i]) {cout<<-1<<endl; answered=1;break;}
        }
        vector<int> positions;
        for(int i =0;i<n;i++){
            int current=a[i];
            int j=0;
            while(current>b[j]&&j<n-1){j++;}
            b[j]=-1;
            positions.push_back(j); 
        }
        int ans=0;
        for(int i =0;i<n;i++){
            for(int j=i;j<n;j++){
                if(positions[j]<positions[i]) ans++;
            }
        }
        if(!answered) cout<<ans<<endl;
        }

}
