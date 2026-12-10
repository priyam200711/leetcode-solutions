class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto it:operations){
            int idx=mp[it[0]];
            mp[it[1]]=idx;
            mp[it[0]]=-1;
        }
        for(auto it:mp){
            if(it.second!=-1){
                nums[it.second]=it.first;
            }
        }
        return nums;
    }
};