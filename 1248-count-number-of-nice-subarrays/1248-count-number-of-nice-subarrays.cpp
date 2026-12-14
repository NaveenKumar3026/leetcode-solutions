class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        freq[0] = 1;

        int sum = 0;
        int ans = 0;

        for (int num : nums) {

            if (num % 2 != 0) {
                sum++;
            }

            if (freq.find(sum - k) != freq.end()) {
                ans += freq[sum - k];
            }

            freq[sum]++;
        }

        return ans;
    }
};