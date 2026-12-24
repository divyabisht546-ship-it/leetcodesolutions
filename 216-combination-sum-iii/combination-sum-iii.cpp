class Solution {
public:
void solve(int start,vector<int>&chotta_array,vector<vector<int>>&ans,int k,int sum){
    if(sum==0 && k==0){
        ans.push_back(chotta_array);
        return;
    }
    if(k<=0||sum<=0) return;
    for(int i=start;i<=9;i++){
        if(sum>=i){
        chotta_array.push_back(i); //1
        sum=sum-i;
        solve(i+1,chotta_array,ans,k-1,sum);
        sum+=i;
         chotta_array.pop_back();
    }}
}
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>chotta_array;
        vector<vector<int>>ans;
        solve(1,chotta_array,ans,k,n);
        return ans;
    }
};