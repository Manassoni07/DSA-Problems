class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int p[101] = {0};
        int numsSize = (int)nums.size(), i, r, x;
        for (i = 0; i < numsSize; i++) {
            p[nums[i]] = 1;
        }
        for (i = 0; i < numsSize; i++) {
            x = nums[i];
            r = 0;
            while (x > 0) {
                r = r * 10 + x % 10;
                x /= 10;
            }
            if (r > 100 || !p[r]) {
                return nums[i];
            }
        }
        return -1;
    }
};