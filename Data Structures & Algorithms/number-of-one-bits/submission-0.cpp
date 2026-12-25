class Solution {
public:
    int hammingWeight(uint32_t n) {
        int counter = 0;
        while (n > 0) {
            if (2 * (n / 2) != n) {
                counter++;
                n--;
            } else {
                n /= 2;
            }
        }
        return counter;
    }
};
