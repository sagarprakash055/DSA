class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0];
        if(n == 1) return nums[0];
        
        for(int i = 0; i < n; i++){
            int multi = 1;
            for(int j = i; j < n; j++){
                 multi *= nums[j];
                 maxi = max(multi, maxi);
            }
        }
        return maxi;
    }
};