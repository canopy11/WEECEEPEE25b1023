#include <bits/stdc++.h>
using namespace std;   
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n;
        vector<long long > data(n);
        for(int i =0;i<n;i++){
            cin>>data[i];
        }
        int start=0;
        while(start<n-1){
             if(data[start]>data[start+1]){data[start+1]=data[start]+data[start+1];}
             start++;
            }
        cout<<data[n-1]<<endl;
    }
}