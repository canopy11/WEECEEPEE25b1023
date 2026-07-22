#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i =0;i<t;i++){
        int n;cin>>n;
        map<long long,int> numbers;
        long long sum=0;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            numbers[x]++;
            sum+=x;
        }  
        bool done=0;
        priority_queue<long long> cake;
        cake.push(sum);
        while(!cake.empty()){
          if(cake.size()>n){done=true;break;}
          long long current=cake.top();
          cake.pop();
          if(numbers.count(current)){
            numbers[current]--;
            if(numbers[current]==0){numbers.erase(current);}
          }
          else{
            if(current==1){
                done=true;
                break;
            }
            cake.push(current/2);cake.push((current+1)/2);
          }

        }  
        if(!done) cout<<"YES"<<endl;
        if(done) cout<<"NO"<<endl;
    }

}