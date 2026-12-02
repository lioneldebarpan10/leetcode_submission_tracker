using ll = long long;
class Solution {
public:
    ll maximumValue(int n, int s, int m) {
        if(n == 1) return s;
        ll incr = n / 2;
        ll dcr = n % 2 == 0 ? incr-1 : incr;
        
        ll ans = s;

        ans += (m * incr);
        ans -= dcr;

        return n % 2 == 0 ? ans : ans + 1;
        
    }
};