class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        unordered_map<string, int> freq;

        for(auto &row: matrix){
            string pattern="";
            for(int num: row){
                pattern+=(num==row[0]?'0':'1');
            }
            freq[pattern]++;
        }
        
        int res=0;
        
        for(auto &it: freq) res=max(res, it.second);

        return res;
    }
};