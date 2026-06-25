#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;cin>>n;
    vector<long long> numbers(n);
    for(int i =0;i<n;i++){
        cin>>numbers[i];
    }
    long long current=2;
    while(true){
    int even=0,odd=0;
   for(int i =0;i<n;i++){
    if(numbers[i]%2==0){even++;}
    else odd++;
   }
   if(odd>0&&even>0){cout<<current<<endl;return;}
   current*=2;
   if(odd==0){
        for(int i =0;i<n;i++){
            numbers[i]=numbers[i]/2;
        }
    }
    if(even==0){
        for(int i=0;i<n;i++){
            numbers[i]=(numbers[i]-1)/2;
        }
    }
   
}
}
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
        solve();
    }
}
