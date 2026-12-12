#include <bits/stdc++.h>

using namespace std ; 

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long x = 0 , y = 0 ; 
        for( int num : nums ){
            long long curr = abs(num) ; 
            if( curr > x ){
                y = max( y , x );
                x = curr; 
            }else if( curr > y ) {
                y = curr ; 
            }
        }
        return 1LL*100'000*x*y; 
    }
};