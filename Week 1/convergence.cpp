#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i = 0; i < t; i++){
    int n; cin>>n;
    vector<int> a(n);
    for(int j = 0; j < n; j++){
        cin>>a[j];
    }
    int ans=150;
    for(int j= 0;j<n;j++){
        int less=0; int more=0;
        for(int k =0;k<n;k++){
            if(a[k] < a[j]){
                less++;
            }
            else if(a[k] > a[j]){
                more++;
            }
        }
        if (max(less, more) < ans){
            ans = max(less, more);
        }     
    }
    cout << ans << endl;
}

}