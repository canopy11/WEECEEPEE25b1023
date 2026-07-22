#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> songs(n);
    for(int i =0;i<n;i++){
        cin>>songs[i];
    }
    int max_len=0;
    set<int> seen;
    int start = 0;
    for(int i =0;i<n;i++){
        while(seen.count(songs[i])!=0){
            seen.erase(songs[start]);
            start++;
        }
        seen.insert(songs[i]);
        max_len=max(max_len,i-start+1);
    }
    cout<<max_len<<endl;
}