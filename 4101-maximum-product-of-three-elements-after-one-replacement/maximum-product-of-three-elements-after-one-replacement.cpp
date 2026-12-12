class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long count_neg=0;
     long long count_pos=0;
        vector<long long>negative; 
        vector<long long>positive;
        long long zero=0;
        int n=nums.size();
        for(int i=0;i<n;i++){ //[-98,-56,88]
            if(nums[i]<0){
                count_neg++;
                negative.push_back(nums[i]); // -98 -56
            }
            else{
                if(nums[i]==0) zero++; //88
                count_pos++;
                positive.push_back(nums[i]);
            }
        }
        if(zero==1 && n==3){
            long long prod=1;
            for(int i=0;i<3;i++){
                if(nums[i]!=0) prod*=nums[i];
            }
            if(prod<0) return 1LL*prod*(-100000);
            else return 1LL*prod*1e5;
        } 
        sort(negative.begin(),negative.end());
        reverse(negative.begin(),negative.end()); //-56 -98
        sort(positive.begin(),positive.end()); //88
            if(count_neg==n && n==3){
                return negative[n-1]*negative[n-2]*1e5;
            }
            else if(count_pos==n && n==3){
                return positive[n-1]*positive[n-2]*1e5;
            }
        long long maxi=LLONG_MIN;
        int length_pos=positive.size(); //2 // 29 48
        int length_neg=negative.size(); //2 // -60 -73
        if(length_pos>=1 && length_neg>=1){
            long long prod=1LL*positive[length_pos-1]*negative[length_neg-1]*(-1e5);
        maxi=max(maxi,prod);}
        if(length_pos>=2){
            long long prod=1LL*positive[length_pos-1]*positive[length_pos-2]*1e5;
            maxi=max(maxi,prod);
        }
        if(length_neg>=2){
            long long prod=1LL*negative[length_neg-1]*negative[length_neg-2]*1e5;
            maxi=max(prod,maxi);
            cout<<maxi;
        }
         cout<<length_neg;
        return maxi;
    }
};