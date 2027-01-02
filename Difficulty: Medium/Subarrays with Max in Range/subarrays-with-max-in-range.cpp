class Solution {
  public:
    int countSubarrays(vector<int>& arr, int l, int r) {
          // code here
          int n=arr.size();
          vector<int>left(n,-1);
          stack<int>st;
          for(int i=0;i<arr.size();i++){
              int ele=arr[i];
              while(!st.empty() && arr[st.top()]<=ele){
                  st.pop();
              }
              if(!st.empty()) left[i]=st.top();
              st.push(i);

          }
          vector<int>right(n,n);
          stack<int>st1;

          for(int i=n-1;i>=0;i--){
              int ele=arr[i];
              while(!st1.empty() && arr[st1.top()]<ele){
                  st1.pop();
              }
              if(!st1.empty()) right[i]=st1.top();
              st1.push(i);

          }
          int ans=0;
          for(int i=0;i<arr.size();i++){
              if(arr[i]>=l && arr[i]<=r){
                  int val=((i-left[i])*(right[i]-i));
                  // cout<<left[i]<<" "<<right[i]<<endl;
                  ans+=val;

              }
          }
          return ans;
      }
};