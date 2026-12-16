class Solution { //2 Pointers and Sliding Window
public:
    int lengthOfLongestSubstring(string s) {
        int hash[256];
        for (int i = 0; i < 256; i++) {
            hash[i] = -1;
        } 
        int n = s.size(), l = 0, r = 0, maxLen = 0;

        while(r<n) {
            
            char ch = s[r];
            if(hash[ch] != -1) {
                if(hash[ch] >= l) {
                    l = hash[ch] + 1;
                }
            }
                
            maxLen = max(maxLen, r - l + 1);
            hash[ch] = r;
            r++;
            
        }

        return maxLen;

    }
};