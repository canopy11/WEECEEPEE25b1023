class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> solve(n);
        for(int i =0;i<bookings.size();i++){
            
            solve[bookings[i][0]-1]+=bookings[i][2];
            if(bookings[i][1]!=n) solve[bookings[i][1]]+= -bookings[i][2];
            
        }
        int sum=0;
        for(int i =0;i<n;i++){
            sum+=solve[i];
            solve[i]=sum;
        } 
        return solve;
    }
};