class Solution {
public:
    int secondHighest(string s) { //ck077
    //   first highest nikaalo naa ki lowest
    vector<int>ans; ///"dfa123456"
    for(int i=0;i<s.size();i++){
        if(s[i]-'0'>=0 && s[i]-'0'<=9){
            ans.push_back(s[i]-'0'); // 1 2 3 4 5 6
        }
    }
    sort(ans.begin(),ans.end()); //0 8 8
    reverse(ans.begin(),ans.end());
    int n=ans.size();
    if(n==0||n==1) return -1;
    int first=ans[0];
    for(int i=1;i<n;i++){
        if(ans[i]!=first) return ans[i];
    }
    return -1;
    }
};