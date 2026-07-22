#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int n; cin>>n;
        vector<int> numbers(n);

        for(int j=0;j<n;j++){
            cin>>numbers[j];

        }
        vector<long long> divide(n);
        divide[0]=2;
        for(int j=1;j<n;j++){
            divide[j]=lcm(divide[j-1],j+2);
        }
        bool done=0;
        for(int j=0;j<n;j++){
            if(numbers[j]%divide[j]==0) {cout<<"NO"<<endl;done=1;break;}
        }
        if(!done) cout<<"YES"<<endl;
    }
}