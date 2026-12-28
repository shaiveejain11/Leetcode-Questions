class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int s=nums[0];
        int l=nums[n-1];
        for(int i=s;i<=l;i++){
            bool found=false;
           for (int num : nums) {   
                if (num == i) {
                    found = true;
                    break;      
                }
            }
        if(!found){
            ans.push_back(i);
        }
        }
        return ans;
    }
};
