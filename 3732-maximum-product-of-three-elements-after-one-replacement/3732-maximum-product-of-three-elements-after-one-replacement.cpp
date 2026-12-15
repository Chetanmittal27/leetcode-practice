class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int n = nums.size();

        int max1 = nums[0];
        int maxIndex = 0;
        int val = abs(nums[0]);

        // Find element with largest absolute value
        for (int i = 1; i < n; i++) {
            if (abs(nums[i]) > val) {
                max1 = nums[i];
                val = abs(nums[i]);
                maxIndex = i;
            }
        }

        int max2 = nums[0];
        int temp = -1;

        // Find second largest absolute value
        for (int i = 0; i < n; i++) {
            if (i != maxIndex) {
                if (abs(nums[i]) > temp) {
                    max2 = nums[i];
                    temp = abs(nums[i]);
                }
            }
        }

        long long prod;

        if ((max1 > 0 && max2 > 0) || (max1 < 0 && max2 < 0))
            prod = 1LL * max1 * max2 * 100000;
        else
            prod = 1LL * max1 * max2 * (-100000);

        return prod;
    }
};