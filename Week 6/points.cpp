#include <bits/stdc++.h>
using namespace std;


long long int prod(pair<int,int> a,pair<int,int> b,pair<int,int> c){
    return(1ll*(c.first-a.first)*(b.second-a.second)-1ll*(c.second-a.second)*(b.first-a.first));
}
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        vector<pair<int,int>> points(4);
        for(int i=0;i<4;i++){
            cin>>points[i].first>>points[i].second;
        }
        auto temp=points[1];
        points[1]=points[2];
        points[2]=temp;
        set<bool> checker;
        bool done=0;
        for(int i=0;i<4;i++){
            if(prod(points[i],points[(i+1)%4],points[(i+2)%4])==0) {cout<<"YES"<<endl;done=1;break;}
            checker.insert(prod(points[i],points[(i+1)%4],points[(i+2)%4])>0);
        }
        if(!done){
        if(checker.size()==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;}
    }
}