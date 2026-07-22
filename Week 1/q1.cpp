#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int a,b,c,d; cin>>a>>b>>c>>d;
        string s; cin >>s;
        int count =0;
        int countB=0;
        int countA=0;
        for(int i =0;i<s.size();i++){
            if(s[i]=='A') countA++;
            if(s[i]=='B') countB++;
        }
        if(countA!=a+c+d || countB!=b+c+d){
            cout<<"NO"<<endl;
            continue;
        }
        vector<pair<int,int>> record;
        for(int j=0;j<s.size()-1;j++){
            if(s[j]!=s[j+1]){
                count++;
            }
            else if(count >0){
                record.push_back({count,s[j]-'A'});
                count=0;
            }
        }
        sort(record.begin(), record.end(), [](const auto& a, const auto& b) {
        return a.second < b.second; 
    });
        int count = 0;
            while(auto &a in record){
                while(count<c){
                    *a.second = min(0,*a.second-c);
                
            }
            }
    }
}