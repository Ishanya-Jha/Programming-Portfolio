class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, prefix = 0;
        
        for (int x : nums) {
            total += x;
        }

        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            prefix += nums[i];

            long long leftAvg = prefix / (i + 1);
            long long rightAvg = 0;

            if (i != nums.size() - 1) {
                rightAvg = (total - prefix) / 
                           (nums.size() - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};
