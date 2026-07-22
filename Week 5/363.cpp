#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
        int n;cin>>n;
        if(n==1 ||n==3){ cout<<"-1"<<endl;continue;}
        else if(n%2==0) 
        {for(int j=0;j<n-2;j++) cout<<'3';
        cout<<"66";
        cout<<endl;}
        if(n%2==1){
            for(int i=0;i<n-4;i++) cout<<"3";
            cout<<"6366";
            cout<<endl;
        }
    }
}