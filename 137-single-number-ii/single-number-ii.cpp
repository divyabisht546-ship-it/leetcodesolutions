class Solution {
public:
// concept->iff bit(one or zero) if either of them is multiple of 3 then other is the answer
    int singleNumber(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        int result=0;
for(int i=31;i>=0;i--){
   int one=0;
    int zero=0;
    for(int j=0;j<n;j++ ){
        if((nums[j]&(1<<i))) one++;
        else zero++;
    }
if(one%3!=0) result=result|(1<<i);
}
return result;
        }
};