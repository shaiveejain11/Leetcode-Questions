class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini = LLONG_MAX;
        long long totalsum = 0;
        long long prefixsum = 0;
        int index=0;
        for(int i=0;i<nums.size();i++){
            totalsum+=nums[i];
        }
        for(int i=0;i<nums.size();i++){
            prefixsum+=nums[i];
            long long leftavg=prefixsum/(i+1);
            long long rightavg=0;
            if(i != nums.size() - 1) {
               rightavg = (totalsum - prefixsum) / (nums.size() - i - 1);
              } 
              long long ans = abs(leftavg - rightavg);     
            if(ans < mini) {
                mini = ans;
                index = i;
                }
        }
        return index;
    }
};