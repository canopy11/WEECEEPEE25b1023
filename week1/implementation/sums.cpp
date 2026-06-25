#include <bits/stdc++.h>
using namespace std;
int main(){
    int k;cin>>k;
    map<int,pair<int,int>> sums;
    for(int i =0;i<k;i++){
        int n; cin>>n;
        vector<int> temp(n);
        int total=0;
        for(int j=0;j<n;j++){
            cin>>temp[j];
            total += temp[j];

        }
        for(int j=0;j<n;j++){
            int sum= total-temp[j];
            if(sums.count(sum)>0){
                if(sums[sum].first!=i){
                    cout<<"YES"<<endl;
                    cout<<sums[sum].first+1<<" "<<sums[sum].second+1<<endl<<i+1<<" "<<j+1<<endl;
                    return 0;
                }
            }
            else{
                sums[sum]={i,j};
            }
        }
       
    }
    cout<<"NO"<<endl;
}