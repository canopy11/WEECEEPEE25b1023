#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i-0;i<t;i++){
        int n;int k; cin>>n>>k;
        string s; cin>>s;
        vector<int> count(n);
        int left=0;
        for(j=0;j<s.length();j++){
            if(s[j]=='(') left++;
            count[j]=left;
        }
        
    }
}