class Solution {
public:
    int hammingWeight(uint32_t n) {
        int counter = 0;
        while (n > 0) {
            counter += (n & 1);
            n >>= 1;
        }
        return counter;
    }
    vector<int> countBits(int n) {
        vector<int> vec;
        for (int i = 0; i <= n; i++) {
            vec.push_back(hammingWeight(i));
        }
        return vec;
        
    }
};
