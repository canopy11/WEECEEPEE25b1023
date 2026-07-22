#include <iostream>
#include <string>
#include <vector>

long long countBeautifulSubstrings(const std::string& s) {
    // S3 Multiplication Table where mul[i][j] = i * j
    // Elements: 0=e, 1=A, 2=B, 3=C, 4=D, 5=E
    const int mul[6][6] = {
        {0, 1, 2, 3, 4, 5}, // e
        {1, 0, 4, 5, 2, 3}, // A
        {2, 5, 0, 4, 3, 1}, // B
        {3, 4, 5, 0, 1, 2}, // C
        {4, 3, 1, 2, 5, 0}, // D
        {5, 2, 3, 1, 0, 4}  // E
    };
    
    const int A = 1;
    const int B = 2;
    
    // freq[parity][permutation_id]
    // Initialized to 0
    int freq[2][6] = {0};
    
    // Base case: Prefix P_0 = identity (0) at index 0 (even parity)
    freq[0][0] = 1;
    
    int curr = 0;
    long long ans = 0;
    
    for (int i = 0; i < s.length(); ++i) {
        // Update group prefix product
        if (s[i] == '0') {
            curr = mul[curr][A];
        } else {
            curr = mul[curr][B];
        }
        
        // 1-based index parity for the prefix comparison
        int p = (i + 1) % 2;
        
        // 1. Even length matches (same parity, exact match)
        ans += freq[p][curr];
        
        // 2. Odd length matches (opposite parity, shifted by A or B)
        int opp_p = 1 - p;
        ans += freq[opp_p][mul[curr][A]];
        ans += freq[opp_p][mul[curr][B]];
        
        // Save current prefix state
        freq[p][curr]++;
    }
    
    return ans;
}

int main() {
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    
    std::string s = "10001";
    std::cout << "Beautiful Substrings: " << countBeautifulSubstrings("1010011010010110") << "\n";
    
    return 0;
}