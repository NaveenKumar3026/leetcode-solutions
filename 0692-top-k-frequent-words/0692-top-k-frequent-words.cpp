class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;

        for(string word: words) freq[word]++;

        vector<string> arr;

        for(auto it: freq) arr.push_back(it.first);

        sort(arr.begin(), arr.end(), 
            [&](string a, string b){
                if(freq[a]==freq[b]) return a<b;
                return freq[a]>freq[b];
            
            }
        );

        vector<string> res;
        for(int i=0;i<k;i++) res.push_back(arr[i]);

        return res;
    }
};