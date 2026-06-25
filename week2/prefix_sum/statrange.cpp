#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin >> n>>q;
    vector<long long> integers(n);
    long long cumsum=0;
    for(int i =0;i<n;i++){
        int x; cin >>x;
        cumsum+=x;
        integers[i]=cumsum;
    }
    for(int i =0;i<q;i++){
        int a,b; cin >>a>>b;
        if(a==1){
            cout<<integers[b-1]<<endl;
        }
        else{
            cout<<integers[b-1]-integers[a-2]<<endl;
        }
    }
}