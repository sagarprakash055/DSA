class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int>nums3;
        int left = 0, right = 0;
        while(left < m && right < n){
            if(nums1[left] <= nums2[right]){
                nums3.push_back(nums1[left]);
                left++;
            }else{
                nums3.push_back(nums2[right]);
                right++;
            }
        }
        while(left < m){
            nums3.push_back(nums1[left]);
            left++;
        }
        while(right < n){
            nums3.push_back(nums2[right]);
            right++;
        }
        nums1 = nums3;
    }
};