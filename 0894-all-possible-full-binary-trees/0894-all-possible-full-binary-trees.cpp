/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<int, vector<TreeNode*>> memo;

    vector<TreeNode*> build(int n){
        if(n%2==0) return {};

        if(memo.count(n)) return memo[n];

        vector<TreeNode*> res;

        if(n==1){
            res.push_back(new TreeNode(0));
            return memo[n]=res;
        }

        for(int leftNodes=1;leftNodes<n;leftNodes+=2){
            int rightNodes=n-1-leftNodes;

            vector<TreeNode*> leftTrees = build(leftNodes);
            vector<TreeNode*> rightTrees = build(rightNodes);

            for(auto left: leftTrees){
                for(auto right:rightTrees){
                    TreeNode* root=new TreeNode(0);

                    root->left=left;
                    root->right=right;

                    res.push_back(root);
                }
            }
        }
        return memo[n]=res;
    }

    vector<TreeNode*> allPossibleFBT(int n) {
        memo.clear();
        return build(n);
    }
};