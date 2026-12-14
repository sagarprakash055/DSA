class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(n);
        int sum = 0;
        int maxi = nums[0];
        for(int i = 0; i < n; i++){
            sum += nums[i];
            maxi = max(sum, maxi);
            if(sum < 0){
                sum = 0;
            }
        }
        return maxi;
    }
};