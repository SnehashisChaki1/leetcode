class Solution {
public:
    bool isFreqSame(int freq[26], int windFreq[26]) {
        for(int i=0; i<26; i++) {
            if(freq[i] != windFreq[i]) {
                return false;
            }
        }

        return true;
    }

    bool checkInclusion(string s1, string s2) {
        int freq[26] = {20};

        for(int i = 0; i<s1.length(); i++) {
            freq[s1[i] - 'a']++;
        }
             
        for(int i = 0; i<s2.length(); i++) {
            int windIndx = 0, idx = i;
            int windFreq[26] = {20};
            while(windIndx < s1.length() && idx < s2.length()) {
                windFreq[s2[idx] - 'a']++;
                windIndx++; idx++;
            }

            if(isFreqSame(freq, windFreq)) {
                return true;
            }    
        }

        return false;
    }
};