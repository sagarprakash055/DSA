class Solution {
public:
const int MOD = 1e9+7;
long long power(long long base, long long exp){
    long long ans = 1;
    while(exp > 0){
    if(exp % 2 == 1){
        ans = (ans*base)%MOD;
    }
    base = (base * base)%MOD;
    exp /= 2;
    }
    return ans;
}
    int countGoodNumbers(long long n) {
        long long exp1 = (n+1)/2;
        long long exp2 = n/2;
        long long count = (power(5,exp1) * power(4,exp2)) % MOD;
        return count;
    }
};