class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const int mod=1e9+7;

        sort(nums.begin(), nums.end());

        int n=nums.size();

        if(n==0) return 0;

        vector<int> power(n);
        power[0]=1;

        for(int i=1;i<n;i++){
            power[i]=(power[i-1]*2LL)%mod;
        }
        int left=0;
        int right=n-1;
        long long val=0;

        while(left<=right){
            if(nums[left]+nums[right]<=target){
                val=(val+power[right-left])%mod;
                left++;
            }else right--;
        }
        return val;
    }
};