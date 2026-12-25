class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int len = nums.size(); // len = 3
        nums.push_back(-1); // [0, 2] -1
        int miss = len; // miss = 2
        int i = 0;
        while (i < len) {
            if (nums[i] == i) { // i = 0
                i++;
            }
            if (nums[i] == -1) {
                miss = i;
                i++;
                continue;
            }
            swap(nums[i], nums[nums[i]]); // [2, 1, 3] -1
        }
        return miss;
    }
};
