
class Solution {
public:

    int parent[26];

    int find(int x) {

        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    void unite(int x, int y) {

        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) {
            return;
        }

        if (rootX < rootY) {
            parent[rootY] = rootX;
        }
        else {
            parent[rootX] = rootY;
        }
    }

    string smallestEquivalentString(
        string s1,
        string s2,
        string baseStr
    ) {

        for (int i = 0; i < 26; i++) {
            parent[i] = i;
        }

        for (int i = 0; i < s1.size(); i++) {

            int x = s1[i] - 'a';
            int y = s2[i] - 'a';

            unite(x, y);
        }

        string ans = "";

        for (char ch : baseStr) {

            int root = find(ch - 'a');

            ans += char(root + 'a');
        }

        return ans;
    }
};
