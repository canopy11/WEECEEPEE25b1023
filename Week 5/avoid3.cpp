#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    for(int i=0; i<t; i++){
        int n; cin>>n;
        vector<int> avoid23(n, 0);
        vector<int> avoid3(n, 0);
        int count1 = 0;
        int count2 = 0;
        
        for(int j = 0; j < n; j++){
            int x; cin>>x;
            
            if(x > 1) { count1 += -1; avoid23[j] = count1; }
            else { count1 += 1; avoid23[j] = count1; }
            
            if(x > 2) { count2 += -1; avoid3[j] = count2; }
            else { count2 += 1; avoid3[j] = count2; }
        }
        vector<int> max_avoid3(n, -1e9);
        max_avoid3[n-2] = avoid3[n-2]; 
        for(int j = n-3; j >= 0; j--){
            max_avoid3[j] = max(max_avoid3[j+1], avoid3[j]);
        }
        bool possible = false;
        
        for(int j = 0; j < n-2; j++){
            if(avoid23[j] >= 0){
                if(avoid3[j] <= max_avoid3[j+1]){
                    possible = true;
                    break;
                }
            }
        }
        
        if(possible) cout << "Yes"<<endl;
        else cout << "No"<<endl;
    }
}