#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int x; cin>>x;
    vector<int> b(n);
    for(int i =0;i<n;i++){
        cin>>b[i];
    }
    sort(b.begin(),b.end());
    auto it =b.begin(); int count=0;
    while(it<b.end()){
        if(*(b.end()-1)+ *it<=x) it++;
        count++;b.pop_back();
    }
    cout<<count<<endl;
}