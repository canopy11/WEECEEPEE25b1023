class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        auto a = s.begin();
        auto b = a;
        int max = 0;
        while(b<s.end()){
            max=((b+1-a)-max)*((b+1-a)>max) + max;
            b++;
            for(auto it = b-1;it>=a;it--){
                if(*it==*b){
                    a=it+1;
                    break;
                }
            }
        }
        return max;
    }
    
};