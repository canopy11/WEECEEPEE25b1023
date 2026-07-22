class Solution {
public:
    int maxArea(vector<int>& height) {
        auto a = height.begin();
        auto b = height.end()-1;
        int max=0;
        while(a<b){
            if((b-a)*min(*a,*b)>max){
                max=(b-a)*min(*a,*b);
            }
            if(*a >= *b){
                b--;
            }
            else a++;
            
        }
        return max;
    }

};