class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        
        int n = nums.size();

        while(k > 0){

            vector<int>updated(n , -1);

            for(int i = 0; i < n; i++){

                int val = nums[i];

                if(i > 0 && nums[i] > nums[i-1]){
                    val++;
                }

                if(i < n-1 && nums[i] <= nums[i+1]){
                    val--;
                }

                updated[i] = val;
            }

            nums = updated;
            k--;
        }

        return nums;
    }
};