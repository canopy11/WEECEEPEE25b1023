#include <bits/stdc++.h>
using namespace std;
 
long long power(long long base, long long exp) {
    long long res = 1;
    base %= 1000000007;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % 1000000007;
        base = (base * base) % 1000000007;
        exp /= 2;
    }
    return res;
}
int main(){
    int t; cin>>t;
    for(int i =0;i<t;i++){
        int count=0;
        int prev=-5; 
        int n;cin>>n;
        map<int,int> freq;
        int neg = 0;
        for(int j=0;j<n;j++){
            int x; cin>>x;
            if (x == -1) {
                neg++;
            } else {
                freq[x]++;
            }
        }
        for (auto const& pair : freq) {
            if (freq.count(pair.first + 1)) {
                count++;
            }
        }
        long long u =freq.size();
        long long ans =0;
        
        if (neg == 0){
            ans = power(2, n - u) - 1;
            ans = (ans+1) % 1000000007;
        } else {
            ans = power(2, n - u - 1);
            ans = (ans*(count+1)) % 1000000007;
            ans = (ans) % 1000000007;
        }
        cout << ans<< endl;
    }
}