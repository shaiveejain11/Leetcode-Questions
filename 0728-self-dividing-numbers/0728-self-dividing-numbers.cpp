class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<=right;i++){
            int temp=i;
            bool ok= true;
            while(temp>0){
            int last=temp%10;
            if(last==0||i%last!=0){
             ok=false;
             break;
            }
            temp/=10;
            }
        if(ok)
         ans.push_back(i);
        }
        return ans;
    }
};