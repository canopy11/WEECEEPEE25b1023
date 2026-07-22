#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin>>t;
    for(int i=0;i<t;i++){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> distrib(0,(1<<30)-1);
    int rand = distrib(gen);
    int x = rand;
    cout<<x<<endl;
    long long res;
    cin>>res;
    long long m0=0;
    long long m1=1;
    long long m2=0;
    if(res!=x){
        if((res&x)==res){
            m1 =x; m2=0;
        }
        else{
            m1=((1LL<<30)-1)^x;
        }
    }
    else{
        m1=distrib(gen);
    }
    cout<<m0<<" "<<m1<<endl;
    long long r2;
    cin>>r2;
    long long v0=r2^m0;
    long long v1=r2^m1;
    bool valid0=((v0&x)==res)||((v0|x)==res);
    bool valid1=((v1&x)==res)||((v1|x)==res);
    if(valid0&&!valid1){
        cout<<0<<endl;
    }
    else if(!valid0&&valid1){
        cout<<1<<endl;
    }
    else{
        cout<<0<<endl;
    }
    }
}