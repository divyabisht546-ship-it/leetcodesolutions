// class Solution {
// public:
//     long long mod=1e9+7;
//     //3 1 2 4
//     //1 2 3 2 4 2 for duplicates yaa tohhh leftt maii >= daalnege yaa tohh right maiii your choice
//     int sumSubarrayMins(vector<int>& arr) {
//         int n=arr.size();
//         //nearest smaller left
// vector<int>nsl(n);
// vector<int>nsr(n);
//         stack<pair<int,int>>st;
    
//     for(int i=0;i<arr.size();i++){
//     while(!st.empty() && st.top().second>=arr[i]){
//         st.pop();
//     }
//         if(st.empty()) nsl[i]=-1;
//         else nsl[i]=st.top().first;
//         st.push({i,arr[i]});
        
//     }
//         stack<pair<int,int>>st1;
//     for(int i=n-1;i>=0;i--){
//         while(!st1.empty() && st1.top().second>arr[i]){
//         st1.pop();
//     }
//         if(st1.empty()) nsr[i]=n;
//         else nsr[i]=st1.top().first;
//         st1.push({i,arr[i]});
//     }
//         //3  1 2 4
//         long long ans=0;
//         for(auto i:nsr) cout<<i<<" ";
//    long long sum = 0;
// for (int i = 0; i < n; i++) {
//     long long d1 = i - nsl[i];
//     long long d2 = nsr[i] - i;
//     long long ways = (1LL*d1 * d2) % mod;
//     sum = (sum + (arr[i] * ways*1LL) % mod) % mod;   // poore sum par mod
// }
// return sum;
//     }
// };
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const long long mod = 1e9+7;
        int n = arr.size();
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

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long ways = 1LL * (i - nsl[i]) * (nsr[i] - i);
            sum = (sum + ways % mod * arr[i]) % mod;
        }
        return sum;
    }
};