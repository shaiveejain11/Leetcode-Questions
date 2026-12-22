class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int l=0;
        int h=k-1;
        int ans=INT_MAX;
        while(h<nums.size()){
            ans=min(ans,nums[h]-nums[l]);
            l++;
            h++;
        }
        return ans;
    }
};