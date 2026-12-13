class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        if(n==0)return {-1,-1};
        vector<int>v;
        int low=0;
        int high=n-1;
        int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=target){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
       v.push_back(ans);
        low=0,high=n-1;
          while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>target){
                high=mid-1;}
            else low=mid+1;
        }
        v.push_back(high);
        if(v[0]>v[1] || v[0]<0)return {-1,-1};
        return v;
    }
};