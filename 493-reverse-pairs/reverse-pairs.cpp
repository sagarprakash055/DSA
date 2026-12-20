
class Solution {
private:
    long long cnt = 0;

    void merge(vector<int>& nums, int low, int mid, int high) {

        // Step 1: Count reverse pairs
        int right = mid + 1;

        for(int left = low; left <= mid; left++) {

            while(right <= high &&
                  (long long)nums[left] > 2LL * nums[right]) {
                right++;
            }

            cnt += (right - (mid + 1));
        }

        // Step 2: Normal merge operation
        vector<int> temp;

        int left = low;
        right = mid + 1;

        while(left <= mid && right <= high) {

            if(nums[left] <= nums[right]) {
                temp.push_back(nums[left]);
                left++;
            }
            else {
                temp.push_back(nums[right]);
                right++;
            }
        }

        while(left <= mid) {
            temp.push_back(nums[left]);
            left++;
        }

        while(right <= high) {
            temp.push_back(nums[right]);
            right++;
        }

        for(int i = low; i <= high; i++) {
            nums[i] = temp[i - low];
        }
    }

    void mS(vector<int>& nums, int left, int right) {

        if(left >= right) {
            return;
        }

        int mid = left + (right - left) / 2;

        mS(nums, left, mid);
        mS(nums, mid + 1, right);

        merge(nums, left, mid, right);
    }

public:
    int reversePairs(vector<int>& nums) {

        cnt = 0;

        int n = nums.size();

        mS(nums, 0, n - 1);

        return (int)cnt;
    }
};
