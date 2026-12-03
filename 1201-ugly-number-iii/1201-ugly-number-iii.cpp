using ll = long long;

class Solution {

    ll lcm(ll a, ll b){
        ll gcd = __gcd(a,b);
        return (a / gcd) * b;
    }

    
    ll countUglyNum(ll num, ll a, ll b, ll c){
        ll ab = lcm(a,b);     
        ll bc = lcm(b,c);
        ll ca = lcm(c,a);     
        ll abc = lcm(ab,c);  
        return num/a + num/b + num/c
             - num/ab - num/bc - num/ca
             + num/abc;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        
        ll low = min(a, min(b,c));
        ll high = 2e9;

        while(low < high){

            ll mid = low + (high - low) / 2;
            if(countUglyNum(mid,a,b,c) >= n){
                high = mid;      
            }
            else{
                low = mid + 1;     
            }
        }
        return high;
    }
};