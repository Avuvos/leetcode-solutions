class Solution {
public:
    int minOperations(vector<int>& nums, vector<int>& locked, int k) {
        int n = nums.size();
        vector<int> pos(n);
        for (int i = 0; i < n; i++) {
            nums[i]--;
            pos[nums[i]] = i;
        }
        int ops = 0;
        for (int i = 0; i < n; i++) {
            int st = pos[i];
            for (int j = st; j > i; j--) {
                if (locked[j]) {
                    if (k <= 0) return -1;
                    k--;
                    locked[j] = 0;
                    ops++;
                }
                if (locked[j - 1]) {
                    if (k <= 0) return -1;
                    k--;
                    locked[j - 1] = 0;
                    ops++;
                }
                pos[nums[j]]--;
                pos[nums[j - 1]]++;
                swap(nums[j], nums[j - 1]);
                ops++;
            }
        }
        return ops;
    }
};
