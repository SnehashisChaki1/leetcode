class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int XOR = 0;

        for(int val : nums) {
            XOR = XOR ^ val;
        }

        return XOR;
    }
};