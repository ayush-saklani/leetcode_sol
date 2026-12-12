class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int res = 0;
        int n = nums.size();
        if (n == 1) return 0;

        long sum = 0;
        for (int i = 0; i < n; i++) {
            sum = sum + nums[i];
        }

        long sum_cumilative = 0;
        int min = INT_MAX;

        for (int i = 0; i < n; i++) {
            sum_cumilative = sum_cumilative + nums[i];
            int x = sum_cumilative / (i + 1);
            int y = (n - (i + 1)) == 0 ? 0 : (sum - sum_cumilative) / (n - (i + 1)); 
            // x and y hai vahi calculate karne ke liye jo description mei hai 
            
            int temp = abs(x - y);
            
            if (temp < min) {
                min = temp;
                res = i;
            }
        }
        return res;
    }
};