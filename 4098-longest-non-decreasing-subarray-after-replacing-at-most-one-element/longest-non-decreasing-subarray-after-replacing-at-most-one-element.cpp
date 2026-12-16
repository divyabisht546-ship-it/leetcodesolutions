// class Solution {
// public:
//     int longestSubarray(vector<int>& nums) {
//         //[1,2,3,1,2]
//         int n=nums.size(); // 5
//         vector<int>sub_count;
//         int count=1;
//         for(int i=0;i<n-1;i++){
//          if(nums[i+1]>=nums[i]){ 
//             count++; //
//          }
//          else{
// sub_count.push_back(count); // 3 2
// count=1;
//          }
// sub_count.push_back(count);
//         }
//         if(sub_count.size()==1) return sub_count[0];
//         int maxi=INT_MIN;
//         int index=0;
//            //1,2,3,1,2
//         for(int i=0;i<n-1;i++){
//             if(nums[i+1]<nums[i]){ //i=2
//             if(i-1>=0 && i+1<n && nums[i-1]<=nums[i+1]){ //2<=1
//                 maxi=max(maxi,sub_count[index]+sub_count[index+1]);
//             }
//             if(i+2<n && nums[i]<=nums[i+2]){  //n=5
//                 maxi=max(maxi,sub_count[index]+sub_count[index+1]);
//             }
//             index++;
//         }}
//         return maxi;
//     }
// };

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> sub_count;
        int count = 1;

        // Store lengths of non-decreasing segments
        for(int i = 0; i < n-1; i++) {
            if(nums[i+1] >= nums[i]) {
                count++;
            }
            else {
                sub_count.push_back(count);
                count = 1;
            }
        }
        sub_count.push_back(count);

        int maxi = 1;

        // Individual segment can be extended by one
        for(auto x : sub_count) {
            maxi = max(maxi, min(n, x+1));
        }

        int index = 0;

        for(int i = 0; i < n-1; i++) {
            if(nums[i+1] < nums[i]) {

                // Replace nums[i]
                if(i-1 >= 0 && nums[i-1] <= nums[i+1]) {
                    maxi = max(maxi,
                        sub_count[index] + sub_count[index+1]);
                }

                // Replace nums[i+1]
                if(i+2 < n && nums[i] <= nums[i+2]) {
                    maxi = max(maxi,
                        sub_count[index] + sub_count[index+1]);
                }

                index++;
            }
        }

        return min(maxi, n);
    }
};
