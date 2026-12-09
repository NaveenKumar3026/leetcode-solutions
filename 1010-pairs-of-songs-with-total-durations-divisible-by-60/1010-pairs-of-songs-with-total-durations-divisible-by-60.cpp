class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        vector<int> freq(60, 0);

        int res=0;

        for(int t: time){
            int rem=t%60;

            int need=(60-rem)%60;
            res+=freq[need];
            freq[rem]++;
        }
        return res;

    }
};