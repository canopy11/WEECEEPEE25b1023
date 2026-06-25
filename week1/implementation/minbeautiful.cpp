#include <bits/stdc++.h>
using namespace std;
int minbeautiful(long long c){
    if(c==0) return 0;
    if(c==1) return 1;
    long long copy= c;
    while(copy>1){
        if(copy%2==0) copy=copy/2;
        else break;
        if(copy==1) return 1;
    }
    int x = int(log2(c));
    return(min(minbeautiful(c-(1<<x)),minbeautiful((1<<x+1)-c))+1);
}
int main(){
    string c; cin>>c;
    long long decimalVal = std::stoll(c, nullptr, 2);
    cout<<minbeautiful(decimalVal)<<endl;
}