    #include <bits/stdc++.h>
    using namespace std;
    int main(){
        ///max pos can only be forbidden -1 or M
        int t; cin>>t;
        for(int i=0;i<t;i++){
            int n,m,q;
            cin>>n>>m>>q;
            vector<int> data(n);
            for(int i =0;i<n;i++){
                cin>>data[i];
            }
            data.push_back(m+1);
            vector<pair<int,int>> ans;
            ans.push_back({1,data[0]-1});
            int count=1;
            int maximum=1;
            for(int i =1;i<n+1;i++){
                if(data[i]==data[i-1]+1) {
                    count++;
                    maximum= max(maximum,count);
                }
                else{
                    ans.push_back({-maximum,data[i]-1});
                    count=1;
                }
            }
            map<int,int> solve;
            for(auto &s:ans){
                solve[s.first]=s.second;
            }
            vector<int> queries(q);
            for(int i=0;i<q;i++){
                cin>>queries[i];
            }
            for(auto &s:queries){
                cout<<solve.upper_bound(-s)->second<<" ";
            }
            cout<<endl;
        
        }

    }