class Solution {
public:
    int minMergedInteger(vector<int>& nums) {
        int ans = INT_MAX;
        for (int i = 0; i < nums.size(); i += 2) {
            string s = to_string(nums[i]);
            string t = to_string(nums[i + 1]);
            string r = s + t;
            ans = min(ans, stoi(r));
        }
        return ans;
    }
};
