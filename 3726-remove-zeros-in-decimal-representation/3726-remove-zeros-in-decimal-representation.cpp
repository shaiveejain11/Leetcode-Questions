class Solution {
public:
    long long removeZeros(long long n) {
        long long num=0;
        while(n>0){
            int rem=n%10;
            if(rem!=0){
                num=num*10+rem;
            }
            n=n/10;
        }
        long long ans=0;
        while(num>0){
            ans=ans*10+num%10;
            num/=10;
        }
        return ans;
   }
};