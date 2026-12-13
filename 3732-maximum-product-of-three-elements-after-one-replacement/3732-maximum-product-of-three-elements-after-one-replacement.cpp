#include <bits/stdc++.h>
using namespace std;

class Solutions {
public:
    long long helper(vector<int>& nums) {
        long long m1 = LLONG_MIN;
        long long m2 = LLONG_MIN;
        long long m3 = LLONG_MIN;
        long long n1 = LLONG_MAX;
        long long n2 = LLONG_MAX;

        for (int x : nums) {
            if (x > m1) { 
                m3 = m2; m2 = m1; m1 = x; 
            }
            else if (x > m2) { 
                m3 = m2; m2 = x;
            }
            else if (x > m3) { 
                m3 = x; 
            }

            if (x < n1) { 
                n2 = n1; n1 = x; 
            }
            else if (x < n2) { 
                n2 = x; 
            }
        }

        long long bs = max(m1 * m2 * m3, m1 * n1 * n2);
        long long hi = 100000, lo = -100000;

        long long whi = max({
            hi * m2 * m3,
            hi * n1 * n2,
            m1 * hi * m3,
            m1 * m2 * hi,
            m1 * n1 * hi
        });

        long long whl = max({
            lo * m2 * m3,
            lo * n1 * n2,
            m1 * lo * m3,
            m1 * m2 * lo,
            m1 * n1 * lo
        });

        long long ans =  max({bs, whi, whl});
        return ans;
    }
};

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        Solutions s;
        long long ans = s.helper(nums);
        return ans;
    }
};
