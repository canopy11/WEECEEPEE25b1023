#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; 
    long long t; 
    cin >> n >> t;
    vector<long long> machines(n);
    for(int i = 0; i < n; i++){
        cin >> machines[i];
    }
    long long low = 0; 
    long long high = 1e18; 
    while(low < high){
        long long mid = low + (high - low) / 2; 
        long long count = 0;
        for(int i = 0; i < n; i++){
            count += mid / machines[i];
            if(count >= t) {
                break;
            }
        }
        if(count >= t){
            high = mid;
        }
        else{
            low = mid + 1; 
        }   
    }
    cout << low << "\n";
    return 0;
}