/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
    bool isIdentical(TreeNode* root, TreeNode* subRoot) {
        if (root == NULL && subRoot == NULL) {
            return true;
        }
        if (root == NULL || subRoot == NULL) {
            return false;
        }
        if (root->val != subRoot->val) {
            return false;
        }
        bool isleftsub = isIdentical(root->left, subRoot->left);
        bool isrightsub = isIdentical(root->right, subRoot->right);

        return isleftsub && isrightsub;
    };

    bool solve(TreeNode* root, TreeNode* subRoot) {
        if (subRoot == NULL) {
            return true;
        }
        if (root == NULL) {
            return false;
        }
        bool first = isIdentical(root, subRoot);
        bool left = solve(root->left, subRoot);
        bool right = solve(root->right, subRoot);
        return {first || left || right};
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return solve(root, subRoot);
    }
};