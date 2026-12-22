class Solution { //PREFIX SUM APPROACH
public:
    int subarraySum(vector<int>& arr, int k) {
        int n = arr.size(), count = 0;
        vector<int> PS(n,0);

        PS[0] = arr[0];

        for(int i = 1; i<n; i++) {
            PS[i] = PS[i-1] + arr[i];  
        }

        unordered_map<int, int> m;
        

        for(int j = 0; j<n; j++) {
            if(PS[j] == k) {
                count++;
            }

            int val = PS[j] - k;

            if(m.find(val) != m.end()) {
                count += m[val];
            } 

           
            m[PS[j]]++;
        }
        return count;
    }
};