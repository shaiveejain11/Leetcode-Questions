class Solution {
public:
    // int signFunc(int x){
    //     if(x>0){
    //         return 1;
    //     }
    //     if(x<0){
    //         return -1;
    //     }
    //     else return 0;
    // }
    // int arraySign(vector<int>& nums) {
    //     int prod=1;
    //     for(int i=0;i<nums.size();i++){
    //         prod*=nums[i];
    //     }
    //     return signFunc(prod);


    int arraySign(vector<int>& nums) {
        int count = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0) {
                return 0;
            }
            if(nums[i] < 0) {
                count++;
            }
        }
        if(count % 2 == 0) {
            return 1;
        }
        return -1;
    }
};