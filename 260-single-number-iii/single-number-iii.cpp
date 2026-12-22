class Solution {
public:
// iskoo change karkee singleno 1 banane kii kosish karoo matlab dono koo alga alag group maii daaldo
// jaisa 1,2,1,3,2,5 maii hamara ek group banegaa ->[jisme 3 hogaa] ek hogaa jismee [5 hogaa]
    vector<int> singleNumber(vector<int>& nums) {
        int n=nums.size(); //1 1 0
        int result=nums[0];
        for(int i=1;i<n;i++){
            result^=nums[i];
        }
        int bit=0;
        for(int i=31;i>=0;i--){
if((1<<i)&result){
    bit=i;
    break;
}}
vector<int>group1;
vector<int>group2;
for(int i=0;i<n;i++){
    if((1<<bit)&nums[i]) group1.push_back(nums[i]);
    else group2.push_back(nums[i]);
}
int xor1=group1[0];
int xor2=group2[0];
for(int i=1;i<group1.size();i++){
xor1=xor1^group1[i];
}
for(int i=1;i<group2.size();i++){
xor2=xor2^group2[i];
}
return {xor1,xor2};
    }
};