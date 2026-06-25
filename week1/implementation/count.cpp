#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> costumersa(n);
    vector<int> costumersd(n);
    
    for(int i =0;i<n;i++){
        cin>> costumersa[i];
        cin>>costumersd[i];
    }
    sort(costumersd.begin(),costumersd.end());
    int count=0;
    sort(costumersa.begin(),costumersa.end());
    int current=0;
    for(int i=0;i<n;i++){
        if(costumersd[current]<costumersa[i]) {count++;current++;}
    }
    cout<<n-count<<endl;
}