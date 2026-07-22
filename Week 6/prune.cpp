#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n;
        vector<int> H(n);
        for(int j=0;j<n;j++){
            cin>>H[j];
        }
        vector<int> C;
        C.push_back(0);
        for(int j=0;j<n-1;j++){
            if(H[j]==H[j+1]) C.push_back(H[j]);
        }
        sort(C.begin(),C.end());
        cout<< C.back()<<endl;
    }
}