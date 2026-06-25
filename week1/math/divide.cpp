#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
        int a,b,x; cin>>a>>b>>x;
        vector<int> A,B;
        int current=a;
        while(current>0){A.push_back(current);current=current/x;}
        A.push_back(0);
        current=b;
        while(current>0){B.push_back(current);current=current/x;}
        B.push_back(0);
        int min=-1;
        for(int j=0;j<A.size();j++){
            for(int k=0;k<B.size();k++){
                int ops=j+k+abs(A[j]-B[k]);
                if(min==-1||ops<min) min=ops;
            }
        }
        cout<<min<<endl;
    }
}