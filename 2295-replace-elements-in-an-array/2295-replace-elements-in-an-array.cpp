class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        //brute force(TLE)

        // for(int i=0;i<operations.size();i++){
        //     int oldvalue=operations[i][0];
        //     int newvalue=operations[i][1];
        //     for(int j=0;j<nums.size();j++){
        //         if(nums[j]==oldvalue){
        //             nums[j]=newvalue;
        //             break;
        //         }
        //     }
        // }
        // return nums;

        //Optimal

        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto op:operations){
            int oldValue=op[0];
            int newValue=op[1];
            int idx=mp[oldValue];
            nums[idx] = newValue;
            mp.erase(oldValue);
            mp[newValue]=idx;
        }
        return nums;
    }
};