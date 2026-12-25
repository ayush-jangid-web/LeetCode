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
    int ans = 0;
    int solve(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int leftsum = solve(root->left);
        int rightsum = solve(root->right);
        int diff = abs(leftsum - rightsum);
        ans += diff;
        return root->val + leftsum + rightsum;
    }
public:
    int findTilt(TreeNode* root) {
        solve(root);
        return ans;
    }
};