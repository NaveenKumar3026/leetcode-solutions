class Solution {
public:
    string longestWord(vector<string>& words) {
         sort(words.begin(), words.end());

        unordered_set<string> st;

        st.insert("");

        string ans = "";

        for (string word : words) {

            string prefix = word.substr(0, word.size() - 1);

            if (st.find(prefix) != st.end()) {

                st.insert(word);

                if (word.size() > ans.size()) {
                    ans = word;
                }
            }
        }

        return ans;
    }
};