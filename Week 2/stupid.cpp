#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; int x;
    cin>>n;cin>>x;
    vector<vector<double>> books(n,vector<double>(3));
    for(int i=0;i<n;i++){
        cin>>books[i][1];
    }
    for(int i=0;i<n;i++){
        cin>>books[i][2];
    }
    for(int i =0;i<n;i++){
        books[i][0]=books[i][1]/books[i][2];
    }
    sort(books.begin(),books.end());
    int it=0;
    int count=0;
    while(x>0){
        if(books[it][1]<x){
            count+=books[it][2];
            x=x-books[it][1];
        }
        it++;
    }
    cout<<count<<endl;
}