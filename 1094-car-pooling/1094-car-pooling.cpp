class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int diff[1001] = {0};

        for (auto& trip : trips) {

            int count = trip[0];
            int from = trip[1];
            int to = trip[2];

            diff[from] += count;

            diff[to] -= count;
        }

        int count = 0;

        for (int i = 0; i <= 1000; i++) {

            count += diff[i];

            if (count > capacity) {
                return false;
            }
        }

        return true;
    }
};