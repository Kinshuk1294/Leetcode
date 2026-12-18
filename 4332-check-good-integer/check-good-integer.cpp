class Solution {
public:
    bool checkGoodInteger(int n) {
        int diff = 0;
        while (n) {
            int x = n % 10;
            diff += x * x - x;
            n /= 10;}
        return diff >= 50;
    }
};