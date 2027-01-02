class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        unordered_map<int, int> freq;
        int sum=0;
        int count=0;

        freq[0]=1;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];

            if(freq.find(sum-goal)!=freq.end()){
                count+=freq[sum-goal];
            }            
            freq[sum]++;
        }
        return count;
    }       
};