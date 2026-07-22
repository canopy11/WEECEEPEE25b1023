#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
   
    for(int i =0;i<t;i++){
         int current=1001;
        int sum=0;
        int n;cin>>n;
        for(int j=0;j<n;j++){
            int x;cin>>x;
            current=min(current,x);
            sum+=current;
        }
        cout<<sum<<endl;
    }
}
