class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
    //      0(n*logn) pata karsakte haii factors
    // f ke factor haii f,2*f,3*f...n*f
    int n=items.size();
    // here we stoew freequency of factors
    vector<int>freq(n+1,0);
    for(int i=0;i<n;i++){
        freq[items[i][0]]++;
    }
    // yaha se ham directly count kar sakte haii factor
    vector<int>factor(n+1,0);
    for(int f=1;f<=n;f++){
 for(int k=f;k<=n;k+=f){
  factor[f]+=freq[k];
 }}
//  we can have either 2 or 1 as a answer to store
int cheap_price=INT_MAX;
for(int i=0;i<n;i++){
    cheap_price=min(cheap_price,items[i][1]);
}
vector<pair<int,int>>new_arr;
// particular factor[i] kee bade chahiyee
for(int i=0;i<items.size();i++){
    int elem=items[i][0];
    int price=items[i][1];
    // factori, pricei
    int value=factor[elem]-1;
    if(value>0 && price<2LL*cheap_price){
// yaha pehh hamnee daaa price aur value
     new_arr.push_back({price,value});
    }
}
sort(new_arr.begin(),new_arr.end());
int result=0;
for(int i=0;i<new_arr.size();i++){
    int price=new_arr[i].first;
    int valid=new_arr[i].second;
    int k=min(budget/price,valid);
    budget-=(k*price);
    result+=k*2;
}
result+=budget/cheap_price;
return result;
    }
};