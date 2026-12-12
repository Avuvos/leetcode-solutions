class Solution {
public:
    string decryptMessage(string s) {
        string ans, cur;
        int n = s.size(), i = 0;
        while (i < n) {
            if (s[i] == '#') {
                int x = 0;
                while (i < n && s[i] != ' ') {
                    x = x * 10 + (s[i] - '0');
                    x %= 26;
                    i++;
                }
                for (auto &d: cur) {
                    char dec = char('a' + ((d - 'a') - x + 26) % 26);
                    ans.push_back(dec);
                }
                ans.push_back(' ');
                cur = "";
            } else {
                cur.push_back(s[i]);
            }
            i++;
        }
        if (ans.back() == ' ') ans.pop_back();
        return ans;

    }
};
