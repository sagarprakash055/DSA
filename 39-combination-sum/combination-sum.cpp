class Solution {

    private:
    void findCombination(int index, int target,vector<int>& nums, vector<vector<int>>& ans, vector<int>& ds){
        if(index == nums.size()){
            if(target == 0){
                ans.push_back(ds);
            }
            return;
        }
            if(nums[index] <= target){
                ds.push_back(nums[index]);
                findCombination(index,target-nums[index],nums,ans,ds);
                ds.pop_back();
            }
            findCombination(index+1,target,nums,ans,ds);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans;
        vector<int>ds;
        findCombination(0,target,candidates,ans,ds);
        return ans;
    }
};