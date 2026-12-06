class Solution { //optimization required to skip repeated values
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i-1]) continue; //Optimization for i
            
            for(int j = i+1; j < nums.size();) {
                int p = j+1, q = nums.size()-1;

                while(p<q) {
                    long long sum = (long long)nums[i] + (long long)nums[j] + (long long)nums[p] + (long long)nums[q];

                    if(sum < target) {
                        p++;
                    } else if(sum > target) {
                        q--;
                    } else{ //sum == target
                        ans.push_back({nums[i], nums[j], nums[p], nums[q]});
                        p++;
                        q--;

                        while(p<q && nums[p] == nums[p-1]) p++; //Optimization for p
                    }

                }
                j++;
                while(j < nums.size() && nums[j] == nums[j-1]) j++; //Optimization for j
            }
            
        }

        return ans;
        
    }
};