#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i = 0; i < t; i++){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
         cin>>a[i];
     }
     vector<long long> prefix(n);
        prefix[0] = a[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i-1] + a[i];
        }
        int min = 1e9;
        for(int i =0;i<n;i++){
            if(prefix[i]/(i+1)<min){
                min = prefix[i]/(i+1);
            }
            prefix[i] = min;
        }
        for(int i =0;i<n;i++){
            cout << prefix[i] << " ";
        }
        cout << endl;

}
}