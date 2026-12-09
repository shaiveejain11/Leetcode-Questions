class Solution {
public:
    int findLucky(vector<int>& arr) {
        //brute force

        // int ans=-1;
        // for(int i=0;i<arr.size();i++){
        //      int count=0;
        //     for(int j=0;j<arr.size();j++){
        //         if(arr[i]==arr[j]){
        //             count++;
        //         }
        //     }
        //     if(arr[i]==count){
        //         ans = max(ans, arr[i]);
        //     }
           
        // }
        // return ans;

        //optimal soln

        unordered_map<int,int>mp;
        for(int num:arr){
            mp[num]++;
        }
        int ans=-1;
        for(auto it:mp){
            if(it.first==it.second){
              ans=max(ans,it.first);
            }
        }
        return ans;
    }
};