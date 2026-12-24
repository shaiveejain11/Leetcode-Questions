class Solution {
public:
    int bulbSwitch(int n) {
        //brute force

        // vector<bool> bulbs(n, false);
        // for(int i = 1; i <= n; i++) {
        //     for(int j = i; j <= n; j += i) {
        //         bulbs[j - 1] = !bulbs[j - 1];
        //     }
        // }
        // int count = 0;
        // for(bool bulb : bulbs) {
        //     if(bulb) {
        //         count++;
        //     }
        // }
        // return count;

        //optimal
        return sqrt(n);
    }
};