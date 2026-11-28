class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        if (n == 1) {
            return 1;
        }
        for (int i = 1; i < n - 1; i++) {
            ans += (2 * nums[i] >= nums[i - 1] + nums[i + 1]);
        }
        if (n > 1) {
            ans += nums[0] >= nums[1];
            ans += nums[n - 1] >= nums[n - 2];
        }
        return ans;
    }
};
