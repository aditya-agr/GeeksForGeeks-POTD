class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        unordered_map<int, int> mp;
        int res = 1;
        for(int x : arr){
            mp[x]++;
            res = max(res, mp[x]);
        }
        return res;
    }
};