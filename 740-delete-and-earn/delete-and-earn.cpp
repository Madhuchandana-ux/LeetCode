class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxVal = 0;
        for (int num : nums) {
            maxVal = max(maxVal, num);
        }

        vector<int> points(maxVal + 1, 0);
        for (int num : nums) {
            points[num] += num;
        }

        int prev2 = 0;
        int prev1 = 0;
        for (int x = 0; x <= maxVal; ++x) {
            int curr = max(prev1, prev2 + points[x]);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};