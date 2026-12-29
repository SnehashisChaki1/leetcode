class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size(), idx = 0;
        for(int i = 0; i<n; i++) {
            char ch = chars[i];
            int count = 0;

            while(i<n && ch == chars[i]) {
                count++;
                i++;
            }

            if(count == 1) {
                chars[idx++] = ch;
            } else {
                chars[idx++] = ch;
                for(char j : to_string(count)) {
                    chars[idx++] = j;
                }
            }

            i--;
        }

        chars.resize(idx);
        return idx;
    }
};