class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        //0(N) 
        //1 2 3
        //basically this iss something ->max(x1)-min(x1)+max(x2)-min(x2)+max(x3)-min(x3)
        // =>max(x1+x2+x3..n)-min(x1+x2+x3+..n)
        // sum of subarray of maximums - sum of subarray of minmums
    int n=nums.size();
    vector<int>nsl_max(n);
    vector<int>nsr_max(n);
    stack<int>max_st1;
    ///total subarray jaha woh hii maximum haii aur minimum bhii *(maximum-minimum)
for(int i=0;i<n;i++){
while(!max_st1.empty() && nums[max_st1.top()]<nums[i]){
max_st1.pop();
}
if(max_st1.empty()) nsl_max[i]=-1;
else nsl_max[i]=max_st1.top();
max_st1.push(i);
}

stack<int>max_st2;
for(int i=n-1;i>=0;i--){
while(!max_st2.empty() && nums[max_st2.top()]<=nums[i]){
max_st2.pop();
}
if(max_st2.empty()) nsr_max[i]=n;
else nsr_max[i]=max_st2.top();
max_st2.push(i);
}

// for(maximum subarray)
long long maximum=0;
for(int i=0;i<n;i++){
long long d1=i-nsl_max[i];
long long d2=nsr_max[i]-i;
long long val=1LL*d1*d2;
maximum+=(1LL*val*nums[i]);
}


vector<int>arr(nums.begin(),nums.end());
        vector<int> nsl(n), nsr(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            nsl[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        st = stack<int>();
        for (int i = n-1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            nsr[i] = st.empty() ? n : st.top();
            st.push(i);
        }


long long minimum=0;
for(int i=0;i<n;i++){
    long long d1=i-nsl[i];
    long long d2=nsr[i]-i;
    long long val1=d1*d2*1LL;
    minimum+=(1LL*val1*nums[i]);
}
return maximum-minimum;
    }
};