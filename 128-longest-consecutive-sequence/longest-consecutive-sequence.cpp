class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        int longest = 0;
        unordered_set<int> st;
        for(auto it: nums){
            st.insert(it);
        }
        for(auto it: st){
            if(st.find(it-1) != st.end()){
                continue;
            }else{
                int x = it;
                int length = 1;
                while(st.find(x+1) != st.end()){
                    x++;
                    length++;
                }
                longest = max(length, longest);
            }
        }
        return longest;
    }
};