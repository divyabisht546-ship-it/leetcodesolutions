class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int count=2;
        int maxi=INT_MIN;
        //9,7,5,10,1
        int n=nums.size();
        if(n<=2) return n;
    for(int i=2;i<n;i++){
        if((nums[i]-nums[i-1])==(nums[i-1]-nums[i-2])) count++;
        else {maxi=max(maxi,min(n,count+1));
        count=2;}
    }
    maxi=max(maxi,min(n,count+1));
//merging case
for(int i=1;i<n-1;i++){
int gap=nums[i+1]-nums[i-1];
if(gap%2!=0) continue;
int d=gap/2;
if(nums[i]==nums[i-1]+d) continue;
int left=1;
for(int j=i-1;j>=1 && nums[j]-nums[j-1]==d;j--){
    left++;
}
int right=1;
for(int j=i+1;j+1<n && nums[j+1]-nums[j]==d ;j++) {
    right++;
}
maxi=max(maxi,left+right+1);
}
return maxi;
    }
};
