#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin >> n>>m>>k;
    vector<int> a(n),b(m);
    for(int i =0;i<n;i++){
        cin >> a[i]; }
    for(int i =0;i<m;i++){
        cin >> b[i]; }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int count=0;
    for(int i = n-1;i>=0;i--){
        if(b.empty()) break;
        auto upper= b.end();
        auto lower=lower_bound(b.begin(),b.end(),a[i]-k);
        for(auto it=upper-1;it!=lower-1;it--){
            if(b.empty()) break;
            if(*it<=a[i]+k && *it>=a[i]-k){
                count++;
                b.pop_back();
                break;
            }
            b.pop_back();
        }
    }
    cout<<count<<endl;
}