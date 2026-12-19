class Solution {
public:
    long long minimumMaxValue(int n, int index, int value) {
        if (value == 1 && n > 0) {
            return -1;
        }
        long long p = value;
        for (long long i = 2; i * i <= value; i++) {
            if (value % i == 0) {
                p = i;
                break;
            }
        }
        long long sm = value - (index > 0 ? p : 0) - 2 * max(0, index - 1);
        if (sm <= 0) return -1;
        return value + (index + 1 != n ? p: 0) + 2 * max(0, (n - index - 2));
    }
};

