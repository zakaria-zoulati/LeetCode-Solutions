class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size() ; 
        int i=0;
        while( n-1-i >= i ){
            if( s[i] == s[n-1-i] ) return i; 
            i++ ; 
        }       
        return -1;
    }
};