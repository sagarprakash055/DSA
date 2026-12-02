class Solution {
public:

    typedef long long ll;
    ll ab, bc, ac, abc;

    ll countUglynumber(ll n, ll a, ll b, ll c){
        ll count = n/a + n/b + n/c;
        count -= n/ab;
        count -= n/bc;
        count -= n/ac;
        count += n/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
         ab = lcm((ll) a, (ll) b);
         bc = lcm((ll) b, (ll) c);
         ac = lcm((ll) a, (ll) c);
         abc = lcm((ll) ab, (ll) c);

         ll l = 1;
         ll r = 2e9;

         ll result = 2e9;

         while(l <= r){
            ll mid = l+(r-l)/2;

            if(countUglynumber(mid,a,b,c) >= n){
                result = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
         }
    return result;
    }
};