class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int c = min(numAdults / 4, numChildren / 8);
        numAdults -= c * 4;
        numChildren -= c * 8;
        if (numChildren < 8) {
            return c * 5;
        }
        numChildren -= 8;
        numChildren -= (4 - numAdults);
        if (numChildren >= 0) c++;
        c += (numChildren / 12);
        return c * 5;
    }
};
