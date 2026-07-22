#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> numbers(n);
    int negatives = 0; int positives = 0;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        if(x > 0) positives++;
        if(x < 0) negatives++;
        numbers[i] = x;
    }
    
    if((positives + negatives) % 2 != 0) {
        cout << -1 << "\n"; 
        return;
    }
    
    int first = -1; int second = -1;
    vector<pair<int,int>> intervals;
    
    for(int i = 0; i < n; i++){
        if(first == -1){
            if(numbers[i] == 1 || numbers[i] == -1){ 
                first = i; 
            }
        }
        else if(numbers[i] == 1 || numbers[i] == -1){
            second = i;
            
            if(((first - second) % 2 == 0) ^ (numbers[first] == numbers[second])){
                intervals.push_back({first + 1, second + 1});
            }
            else{
                if(numbers[first] == numbers[second]){
                    intervals.push_back({first + 1, second - 1});
                    intervals.push_back({second, second + 1});
                } else {
                    intervals.push_back({first + 1, second});
                    intervals.push_back({second + 1, second + 1});
                }
            }  
            first = -1;
            second = -1;
        }
    }
    
    vector<pair<int,int>> ans;
    int last = 0;
    
    for(auto &a : intervals){
        if (a.first > last + 1) {
            ans.push_back({last + 1, a.first - 1});
        }
        ans.push_back(a);
        last = a.second;
    }
    
    if (last < n) {
        ans.push_back({last + 1, n});
    }
    
    cout << ans.size() << "\n";
    for(auto &a : ans){
        cout << a.first << " " << a.second << "\n";
    }
}

int main(){
    int t; cin >> t;
   for(int i =0;i<t;i++) solve();
}