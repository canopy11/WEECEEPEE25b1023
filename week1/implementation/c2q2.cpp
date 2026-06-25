#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; 
    cin >> t;
    for(int j = 0; j < t; j++){
        int n; 
        cin >> n;
        for(int i = 1; i < n + 1; i++) cout << i << " ";
        for(int i = 1; i < n + 1; i++) cout << i << " ";
        int m = (n + 1) / 2; 
        for(int i = n; i > m; i--) cout << i << " ";
        for(int i = 1; i < m + 1; i++) cout << i << " ";
        for(int i = 1; i < n + 1; i++) cout << i << " ";
        cout << endl;
}}