#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin >> n>>m;
    multiset<int> ticket;
    for(int i =0;i<n;i++){
        int x; cin >>x;
        ticket.insert(-x);
    }
    vector<int> mprice(n);
    for(int i =0;i<m;i++){
        cin>>mprice[i];
    }
    for(int i =0;i<m;i++){
        auto a =  ticket.lower_bound(-mprice[i]);
        if(a == ticket.end()){
            cout<<-1<<endl;
            continue;
        }
        else{
            cout<<-(*a)<<endl;
            ticket.erase(a);
        }
    }
   
}
