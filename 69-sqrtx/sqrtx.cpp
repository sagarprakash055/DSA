class Solution {
public:
    int mySqrt(int x) {
        int l = 0, r = x;
        while(l <= r){
            int mid = l+(r-l)/2;
            if(1LL*mid*mid == x){
                return mid;
            }
            if(1LL*mid*mid > x){
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return r;
    }
};