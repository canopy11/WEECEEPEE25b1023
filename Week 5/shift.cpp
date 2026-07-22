#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n;
        if(n==2)    cout<<-1<<endl;
        else if(n==1) cout<<1<<endl;
        else{
            cout<<2<<" "<<4<<" ";
            long long x=6;
            for(int j=0;j<n-2;j++){
                cout<<(x<<j)<<" ";
            }
            cout<<endl;
        }
    }
}