class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);

        for(char ch: tasks){
            freq[ch-'A']++;
        }
        int maxfreq=*max_element(freq.begin(), freq.end());
        int  maxcount=0;
        for(int i=0;i<26;i++){
            if(maxfreq==freq[i]) maxcount++;
        }
        return max((int)tasks.size(), (int)(maxfreq-1)*(n+1)+maxcount);
    }
};