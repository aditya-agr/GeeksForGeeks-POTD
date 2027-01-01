class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        vector<int> res;
        int n = A.size();
        res.push_back(A[0]);
        for(int i=1; i<n; i++){
            int m = res.size();
            int idx = upper_bound(res.begin(), res.end(), A[i]) - res.begin();
            if(idx == m)
                res.push_back(A[i]);
            else
                res[idx] = A[i];
        }
        return res.size();
    }
};