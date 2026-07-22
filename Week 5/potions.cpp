#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    vector<int> potions(n);
    for(int i =0;i<n;i++){
        cin>>potions[i];
    }
    map<int,int> value;
    value[0]=0;
    for(int i=n-1;i>=0;i--){
        map<int,int> newvalue;
        if(potions[i]>=0){
            for(auto &j:value){
                newvalue[max(0,j.first-potions[i])]=max(newvalue[max(0,j.first-potions[i])],j.second+1);
            }
        }
        else {
            for(auto &j:value){
                newvalue[j.first-potions[i]]=j.second+1;
                
                newvalue[j.first]=j.second;
            }
        }
        value=newvalue;
    }
    cout<<value[0]<<endl;
}