class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
    int n=nums.size();
    vector<long long>prf(n),suf(n);
    prf[0]=nums[0];
    for(int i=1;i<n;i++){
        prf[i]=nums[i]+prf[i-1];
    }
    suf[n-1]=nums[n-1];
    for(int i=n-2;i>=0;i--){
        suf[i]=suf[i+1]+nums[i];
    }
  
        long long ans = LLONG_MAX;
        int idx = 0;

        for (int i = 0; i < n; i++) {

            long long a = prf[i] / (i+1);

            long long b = 0;

            if (i != n-1) {
                b = suf[i+1] / (n-i-1);
            }

            long long val = abs(a-b);

            if (val < ans) {
                ans = val;
                idx = i;
            }
        }

        return idx;
    }
};