    #include <bits/stdc++.h>
    using namespace std;
    string subtract(const string& binaryStr) {
        int n = binaryStr.length();
        if (n == 0) return "0";

        // If there is exactly one '1', the number is a power of 2.
        // Return a string of zeroes matching the input length.
        if (count(binaryStr.begin(), binaryStr.end(), '1') == 1) {
            return string(n, '0');
        }

        int firstOnePos = -1;
        for (int i = n - 1; i >= 0; --i) {
            if (binaryStr[i] == '1') {
                firstOnePos = i;
                break;
            }
        }

        // If the input is all zeroes, the value is 0. 
        // The least power of 2 exceeding 0 is 1.
        // Return a string of zeroes ending in '1' to match length.
        if (firstOnePos == -1) {
            string result(n, '0');
            result[n - 1] = '1';
            return result;
        }

        string result = binaryStr;

        // Flip all bits to the left of the rightmost '1'
        for (int i = 0; i < firstOnePos; ++i) {
            result[i] = (result[i] == '0') ? '1' : '0';
        }
        
        // We simply return the result without stripping leading zeroes
        // so it perfectly matches the size of the input string.
        return result;
    }
    int main(){
        string s; cin>>s;
        int length=s.length();
        string s2=subtract(s);
        vector<int> dp(length);
        vector<int> dp2(length);
        dp[length-1]=(s[length-1]=='1');
        dp2[length-1]=(s[length-1]=='1');
        for(int i =length-2;i>=0;i--){
            if(s[i]=='0') dp[i]=dp[i+1];
            else if(s[i]=='1') dp[i]=min(dp[i+1]+1,1+dp2[i+1]);
            if(s2[i]=='0') dp2[i]=dp2[i+1];
            else if(s2[i]=='1') dp2[i]=min(dp2[i+1]+1,1+dp[i+1]);
        }
        cout<<dp[0]<<endl;
    }
