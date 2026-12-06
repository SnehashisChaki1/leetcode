class Solution {
public:
    int maxArea(vector<int>& nums) {
        int i = 0, j = nums.size() - 1, ans = 0;

        while(i<j) {
            int area = 1, width = j-i;
            area = width * min(nums[i], nums[j]);            
            ans = max(ans,area);

            if(nums[i] >= nums[j]) {
                j--;
            } else {
                i++;             
            }         
            
        }
        return ans;
    }
};