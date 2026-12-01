class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long  lab = lcm((long long)a,(long long)b);
        long long  lac = lcm((long long)a,(long long)c);
        long long  lbc = lcm((long long)b,(long long)c);
        long long labc = lcm((long long)c,lab);

        auto Ugly = [&](long long x){
            return x/a+x/b+x/c-x/lab-x/lac-x/lbc+x/labc;
        };
        long long l =1,h=2000000000LL;
        while(l<h){
            long long m = l+(h-l)/2;
            if(Ugly(m)>=n){
                h=m;
            }else l=m+1;
        }

        return (int)l;
    }
};