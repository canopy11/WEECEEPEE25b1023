#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        int n; cin>>n;
        vector<int> m(n);
        for(int i=0;i<n;i++){
            cin>>m[i];
        }
        vector<int> odd;
        vector<int> even;
        int evecount=0;
        int oddcount=0;
        for(int i=0;i<n;i++){
            if(i%2==0){
                if(m[i]==0) {evecount++;continue;}
                even.push_back(m[i]);
            }
            else {
                if(m[i]==0) {oddcount++;continue;}
                odd.push_back(m[i]);}
        }
        bool ans=1;
      for(int i=1;i<odd.size();i++){
        if(odd[i]<odd[i-1]) {ans=0;break;}
      }
      if(!ans) {cout<<"NO"<<endl;continue;}
      for(int i =1;i<even.size();i++){
        if(even[i]<even[i-1]) {ans=0;break;}
      }
      if(!ans) {cout<<"NO"<<endl;continue;}
      int it0=0;
      int it1=0;
      int array=0;
      int done=0;
      while(it0<even.size() && it1<odd.size()){
        if(array==0){
            if(even[it0]<=odd[it1]) {it0++;}
            else evecount--;
            array=1;
            if(evecount<0) {cout<<"NO"<<endl;done=1;break;}
        }
        else if(array==1){
            if(odd[it1]<=even[it0]) {it1++;}
            else oddcount--;
            array=0;
            if(oddcount<0) {cout<<"NO"<<endl;done=1;break;}
            
        }
      }
      if(!done) {cout<<"YES"<<endl;}


        }
      }
    