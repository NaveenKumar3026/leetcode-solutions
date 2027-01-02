class Solution {
public:
    int atmostK(vector<int>& nums, int k){
        if(k<0) return 0;
        unordered_map<int, int> freq;

        int left=0;
        int val=0;

        for(int right=0;right<nums.size();right++){
            freq[nums[right]]++;
            while(freq.size()>k){
                freq[nums[left]]--;
                if(freq[nums[left]]==0) freq.erase(nums[left]);

                left++;
            }
            val+=(right-left+1);
        }
        return val;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmostK(nums, k)-atmostK(nums, k-1);
    }
};