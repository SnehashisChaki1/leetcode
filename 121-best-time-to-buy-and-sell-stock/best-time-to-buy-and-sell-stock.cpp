class Solution {
public:
    int maxProfit(vector<int>& arr) {
        int buying = arr[0], profit = 0;
        for(int i = 1; i<arr.size(); i++) {
            buying = min(arr[i], buying);
            profit = max(profit, arr[i] - buying);
        }

        return profit;

    }
};