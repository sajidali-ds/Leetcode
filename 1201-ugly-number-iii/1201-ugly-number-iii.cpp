
class Solution {
public:
    typedef long long ll;

    ll ab, bc, ca, abc;

    ll countuglynum(ll mid, int a, int b, int c) {

        ll count = mid/a + mid/b + mid/c;

        count -= mid/ab;
        count -= mid/bc;
        count -= mid/ca;

        count += mid/abc;

        return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ca = lcm(1LL * c, 1LL * a);

        abc = lcm(ab, 1LL * c);

        ll l = 1;
        ll r = 2000000000LL;
        ll result = 0;

        while(l <= r) {

            ll mid = l + (r-l)/2;

            if(countuglynum(mid, a, b, c) >= n) {

                result = mid;
                r = mid-1;

            }
            else {
                l = mid+1;
            }
        }

        return result;
    }
};
