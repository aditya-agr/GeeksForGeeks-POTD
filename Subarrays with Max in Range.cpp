class Solution {
  public:
    int count(vector<int> &arr, int x){
        int n = arr.size();
        int i = 0;
        int it = 0, res = 0;
        while(i < n){
            if(arr[i] > x){
                it = 0;
                i++;
                continue;
            }
            it++;
            res += it;
            i++;
        }
        return res;
    }
    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        return count(arr, r) - count(arr, l-1);
    }
};