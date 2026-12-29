class Solution {
  public:
    int minSubsets(vector<int>& arr) {
           unordered_map<int,int>mp;
           for(auto &x:arr){
               mp[x]++;
           }

           int cnt = 0;
           int maxi = INT_MIN;
           for(int i=0;i<arr.size();i++){
              if(mp[arr[i]] >= 2){
                  maxi = max(maxi,mp[arr[i]]);
              } 
           }
           return maxi == INT_MIN ? 1 : maxi;
       }
};