class Solution {
public:
    int minLights(vector<int>& lights) {
        // [0,0,0,2,0] 0,1,2,3,4 [5,-1,5,2,+1]
        int n=lights.size();
        vector<int>arr(n,n+1);
        int array_mini=0;
        int array_maxi=0;
        for(int i=0;i<n;i++){
      int v=lights[i];
      if(v>0){
        int mini=max(0, i - v); //1
        int maxi=min(n - 1, i + v);//4
       /* arr[maxi]=++array_maxi;
          arr[mini]=--array_mini;*/
          if(mini<n){
           if(arr[mini]==n+1){
            arr[mini]=-1;
           }
           else{
            arr[mini]--;
           }
          }
          if(maxi<n){
            if(arr[maxi]==n+1){
                arr[maxi]=1;
            }
            else{
                arr[maxi]++;
            }
          }
      }
        }
        /*for(int i=0;i<n;i++){
            cout<<arr[i]<<",";
        }*/
       // if(arr[0]<0 && arr[n-1]>0 && arr[n-1]!=n+1) return 0;
        long long total=0;
        long long count=0;
        int start=0;
        // [5,-1,5,2,+1]
    for(int j=0;j<n;j++){
if(arr[j]==n+1 && count>=0) count++;
else if(arr[j]<0){
    if(count>=0){
        total+=(count/3);
        if((count%3)>0) total++;}
    start+=(-1*arr[j]);
    count=-1;
}
else if(arr[j]>0 && arr[j]!=n+1){
start-=(arr[j]);
if(start==0) count=0;
}
    }
    //cout<<total;
    total+=(count/3);
   // cout<<total;
    if((count%3)!=0) total++;
    return total;
    }
};