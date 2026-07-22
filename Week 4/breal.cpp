#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int w =0;w<t;w++)
    {
        int n,m; cin>>n>>m;
        vector<string> all(n);
        for(int i=0;i<n;i++){
            cin>>all[i];
        }
        bool done=0;
        for(int i =0;i<m;i++){
            for(char j='a'; j<='z';j++){
             done=0;
             string copy = all[0];
             copy[i]=j;
             for(int k=0;k<n;k++){
                int count=0;
                for(int l=0;l<m;l++){
                    count+=(copy[l]!=all[k][l]);
                    if(count>1){
                        done=1; break;
                    }
                }
                if(done) break;
             }
             if(!done) {cout<<copy<<endl;break;}
            }
            if(!done) break;
        }
        if(done) cout<<-1<<endl;
    }
}