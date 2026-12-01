class Solution {
public:

    long long countUgly(long long n, long long a, long long b, long long c){
       long long count = (n/a) + (n/b) + (n/c);

       long long ab = lcm(1LL * a, 1LL* b);
       long long ac = lcm(1LL * a, 1LL* c);
       long long bc = lcm(1LL * c, 1LL* b);
       long long abc = lcm(1LL * ab, 1LL* c);

       count-= n/ab;
       count-= n/bc;
       count-= n/ac;

       count+= n/abc;

       return count;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        int ans = INT_MAX;
        long long l = 1;
        long long r = 2e9;

        while(l <= r){
            long long mid = l + (r-l)/2;

            if(countUgly(mid, a, b, c) >= n){
                ans = mid;
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }

        return ans;
    }
};