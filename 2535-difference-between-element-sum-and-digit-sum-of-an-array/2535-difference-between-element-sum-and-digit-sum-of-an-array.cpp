class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sumOfdig=0;
        int sumOfele=0;
        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            sumOfele+=nums[i];
            while(n>0){
             int d=n%10;
             sumOfdig+=d;
             n=n/10;
            }
        }
        return abs(sumOfdig-sumOfele);
    }
};