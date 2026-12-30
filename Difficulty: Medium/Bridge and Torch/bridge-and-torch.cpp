class Solution {
  public:
    int findMin(int n, vector<int>& times) {
            if(n == 1) return times[0];
            if(n == 2) return max(times[0], times[1]);
            if(n == 3) return times[0]+times[1]+times[2];
            int choice1 = 2*times[0]+times[n-1]+times[n-2];
            int choice2 = times[0]+2*times[1]+times[n-1];
            return min(choice1, choice2)+findMin(n-2, times);
        }
        int minTime(vector<int>& times) {
            sort(times.begin(), times.end());
            return findMin(times.size(), times);
        }
};