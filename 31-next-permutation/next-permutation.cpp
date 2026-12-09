class Solution {
public:
    void nextPermutation(vector<int>& nums) { //12543
        int piv = -1, n = nums.size();
        //finding the pivot point
        for(int i = n-2; i>=0; i--) {
            if(nums[i] < nums[i+1]) {
                piv = i;
                break;
            }
        }

        if(piv == -1) {
            reverse(nums.begin(), nums.end());
        } else {
            for(int i = n-1; i>piv; i--) {
                if(nums[i] > nums[piv]) {
                    swap(nums[i], nums[piv]);
                    break;
                }
            }

            int st = piv+1, end = n-1;

            while(st<=end) {
                swap(nums[st], nums[end]);
                st++;
                end--;
            }
        }



    }
};