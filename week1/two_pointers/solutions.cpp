    #include <bits/stdc++.h>
    using namespace std;

    int main() {
        int t; 
        cin >> t;
        
        for(int i = 0; i < t; i++) {
            int n, x, y;
            cin >> n >> x >> y;
            
            vector<pair<int,int>> numbers(n);
            for(int j = 0; j < n; j++) {
                int z; 
                cin >> z;
                numbers[j].first = z % y;
                numbers[j].second = z % x;
            }
            
            sort(numbers.begin(), numbers.end());
            int solutions = 0;
            
            auto it = numbers.begin();
            while(it < numbers.end()) {
                auto pointer = upper_bound(numbers.begin(), numbers.end(),*it)-1;
                
                while(it != pointer) {
                    if(it->second + pointer->second == x) {
                        solutions++; 
                        it++;
                    } 
                    else if(it->second + pointer->second < x) {
                        it++;
                    } 
                    else if(it->second + pointer->second > x) {
                        pointer--;
                    }
                }
                
                if(it == pointer) {
                    it = upper_bound(numbers.begin(), numbers.end(), *it);
                    pointer = upper_bound(numbers.begin(), numbers.end(),*it)-1;
                }
            }
            cout << solutions << endl;
        }
        return 0;
    }