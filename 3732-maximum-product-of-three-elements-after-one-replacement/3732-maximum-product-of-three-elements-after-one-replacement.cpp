class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int a,b;
        for(auto it: nums)cout<<it<<" ";
        a=max(abs(nums[0]),abs(nums[n-1]));
        if(a==abs(nums[0])){
            b=max(abs(nums[1]),abs(nums[n-1]));
        }
        else {
            b=max(abs(nums[0]),abs(nums[n-2]));
        }
        cout<<endl<<a<<" "<<b;
        return 1e5*a*b;

    }
};