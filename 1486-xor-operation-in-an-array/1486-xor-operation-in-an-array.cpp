class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>nums;
        int ans1=0;
        for(int i=0;i<n;i++){
            int a=start+2*i;
            nums.push_back(a);
        }
        for(int i=0;i<nums.size();i++){
            ans1=ans1^nums[i];
        }
        return ans1;
    }
};