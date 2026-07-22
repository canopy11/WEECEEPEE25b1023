#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n;int k; cin>>n;cin>>k;
        string s; cin>>s;
        vector<int> residue(k+1,0);
        for(int j =0;j<k;j++){
            int idx=j;
            while(idx<n){
                residue[j]+=s[idx]-'0';
                idx+=k;
            }
        }
        bool zeros=1;
        for(int j=0;j<k;j++){
            if(residue[j]%2!=0) {cout<< "NO"<<endl; zeros=0;break;}
        }
        if(zeros) cout<<"YES"<<endl;
    }
}