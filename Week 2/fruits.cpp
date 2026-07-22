#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; int m; cin>>n;cin>>m;
    vector<int> prices(n);
    for(int i=0;i<n;i++){
        cin>>prices[i];
    }
    sort(prices.begin(),prices.end(),greater<int>());
    vector<string> fruits(m);
    for(int i =0;i<m;i++){
        cin>>fruits[i];
    }
    sort(fruits.begin(),fruits.end());
        vector<int> frequency;
    int count = 1;  
    for (int i = 1; i < m; i++) {
        if (fruits[i] == fruits[i - 1]) {
            count++;
        } else {  
            frequency.push_back(count);
            count = 1;
        }
    }
    if (m > 0) {
        frequency.push_back(count);
    }
    sort(frequency.begin(),frequency.end(),greater<int>());
    int max=0; int min=0;
    for(int i=0;i<frequency.size();i++)
    {
        max+= frequency[i]*prices[i];
        min+= frequency[i]*prices[n-1-i];
    }
    cout<<min<<" "<<max<<endl;
}