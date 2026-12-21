class Solution {
public:
    bool isPowerOfTwo(int n) {
        // brute approach
//     while(n%2==0){
//         n=n/2;
//     }
// return (n==1);
// optimizeddd 
if(n>0 && __builtin_popcount(n)==1) return true;
return false;

    }
};