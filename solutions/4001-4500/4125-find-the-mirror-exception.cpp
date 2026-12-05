class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());
        for (auto &x: nums) {
            string st = to_string(x);
            reverse(st.begin(), st.end());
            int r = stoi(st);
            if (!s.contains(r)) {
                return x;
            }
        }
        return -1;
    }
};
