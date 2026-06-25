#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> movie1(n);
    vector<int> movie2(n);
    int negatives = 0;
    int positives = 0;
    int rating1 = 0;
    int rating2 = 0;
    for(int i = 0; i < n; i++){
        cin >> movie1[i];
    }
    for(int i = 0; i < n; i++){
        cin >> movie2[i];
    }
    for(int i = 0; i < n; i++){
        if(movie1[i] > movie2[i]) {
            rating1 += movie1[i];
        }
        else if(movie2[i] > movie1[i]) {
            rating2 += movie2[i];
        }
        else {
            if(movie1[i] == 1) positives++;
            if(movie1[i] == -1) negatives++;
        }
    }
    
    while(positives--) {
        if(rating1 < rating2) rating1++;
        else rating2++;
    }
    while(negatives--) {
        if(rating1 > rating2) rating1--;
        else rating2--;
    }
    
    cout << min(rating1, rating2) << "\n";
}

int main()
{
    int t; cin >> t;
    for(int i = 0; i < t; i++){
        solve();
    }
}