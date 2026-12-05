#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    string resultingString(string s) { 
        string st(s.size(),'.'); 
        int top = -1; 
        for( char &c : s ){
            if( top == -1 ){
                st[++top] = c; 
            }else {
                int d = abs( c - st[top] ) ; 
                if( d == 1 || d == 25 ){
                    top-- ; 
                }else {
                    st[++top] = c ; 
                }
            }
        } 
        return st.substr( 0 , top+1 );  
    }       
};