#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
        long long n, k; cin>>n>>k;
        vector<long long> numbers(n);
        for(int j=0;j<n;j++){
            cin>>numbers[j];
        }
        sort(numbers.begin(),numbers.end());
        int count=1;
        bool ans=0;
        for(int j=1;j<n;j++){
            if(numbers[j]==numbers[j-1]){
                count++;
            } else {
                if(count%2==0){
                    ans=1; 
                }
                if(numbers[j] - numbers[j-1] <= k){
                    ans=1;
                }
                count=1; 
            }
        }
        if(count%2==0){
            ans=1;
        }
        if(ans){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}