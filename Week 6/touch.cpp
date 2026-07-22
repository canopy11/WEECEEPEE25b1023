#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
    int x1,y1,x2,y2,x3,y3;
    cin>>x1>>y1>>x2>>y2>>x3>>y3;
    long long int prod = 1ll*(x3-x1)*(y2-y1)-1ll*(x2-x1)*(y3-y1);
    if(prod<0) cout<<"LEFT"<<endl;
    else if(prod>0) cout<<"RIGHT"<<endl;
    else cout<<"TOUCH"<<endl;
    }
}
