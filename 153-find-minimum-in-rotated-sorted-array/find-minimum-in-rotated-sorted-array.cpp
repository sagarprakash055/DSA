class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int l = 0, r = 1;
        int mini = nums[0];
        while(r < n){
            if(nums[r] < mini){
                mini = nums[r];
            }
            r++;
        }
        return mini;
    }
};