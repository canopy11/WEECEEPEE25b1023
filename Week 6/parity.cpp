#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> arr1(n);
        vector<int> arr2(n);
        for(int i=0;i<n;i++){
            cin>>arr1[i];
        }
        int count0=0;int count1=0;
        for(int i=0;i<n;i++){
            cin>>arr2[i];
            if(arr2[i]!=arr1[i]){
                arr1[i]==0 ? count0++ : count1++;
            }
        }
        if(count1==0&&count0==0){
            cout<<0<<endl; continue;
        }
        else if(count1==0) {cout<<-1<<endl;continue;}
        else{
            cout<<2-count1%2<<endl;
        }
    }
}