class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        int n = strs.size();
        sort(strs.begin(), strs.end());
        string st = strs[0], end = strs[n-1];
        for(int i = 0; i < min(st.size(), end.size()); i++) {
            if(st[i] != end[i]) {
                return ans;
            }
            ans += st[i];
        }

        return ans;
    }
};