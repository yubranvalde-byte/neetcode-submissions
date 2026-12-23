class Solution {
   public:
    int search(vector<int>& nums, int target) {
        int b = 0;
        int e = nums.size()-1;
        int mid;
        while (b <= e) {
            if (e == b) {
                if (nums[e] == target) {
                    return e;
                } else {
                    return -1;
                }
            }
            mid = (b+e)/2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] < target) {
                b = mid + 1;
            } else {
                e = mid - 1;
            }
        }
        return -1;
    }
};
