#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> numbers(n);
    for(int i=0;i<n;i++){
        cin>>numbers[i];
    }
    map<int,int> values;
    int max_len=0;
    int end_val=0;
    for(int i =0;i<n;i++){
        values[numbers[i]]=values[numbers[i]-1]+1;
        if(values[numbers[i]]>max_len){
            max_len=values[numbers[i]];
            end_val=numbers[i];
        }
    }
    cout<<max_len<<"\n";
    int current_val=end_val-max_len+1;
    for(int i=0;i<n;i++){
        if(numbers[i]==current_val){
            cout<<i+1<<" ";
            current_val++;
        }
    }
    cout<<"\n";
    return 0;
}