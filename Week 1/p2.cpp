#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; int t; cin>>n>>t;
    int k; cin>>k;
    int high = n;
    int low = 1;
    int mid;
    while(true){
        mid = (high+low)/2;
        cout << "? "<<1<<" "<<mid<<endl;
        int ans; cin >> ans;
        if(ans<mid-k){
            high=mid-1;
        }
        else{
            low=mid;  
        }
        if(low==high){
            cout<< "! "<<low<<endl;
            break;
        }
    }
}