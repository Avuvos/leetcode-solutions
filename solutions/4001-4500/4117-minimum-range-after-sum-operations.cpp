/*
a,b,c -> mx-mn
b+c,b,c -> b + c - min(b, c)
b+c,b+2c,c -> b + c worse than the above
b+c,b+2c,2b+3c -> b + 2c no need to check 
*/
class Solution {
public:
    int minRange(int a, int b, int c) {
        int mx = max({a, b, c});
        int mn = min({a, b, c});
        return min({mx - mn, b + c - min(b, c), a + b - min(a, b), a + c - min(a, c)});
    }
};
