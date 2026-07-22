#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
        int k;cin>>k;
        vector<int> values(k);
        for(int j=0;j<k;j++){
            cin>>values[j];
        }
        sort(values.begin(),values.end(),greater<int>());
        if(k==1){
            if(values[0]>=3) {cout<<"YES"<<endl;continue;}
            else {cout<<"NO"<<endl;continue;}
        }
        else if(values[0]>2) {cout<<"YES"<<endl;continue;}
        else if(values[0]==2 && values[1]==2) {cout<<"YES"<<endl;continue;}
        else {cout<<"NO"<<endl;continue;}
    }
}