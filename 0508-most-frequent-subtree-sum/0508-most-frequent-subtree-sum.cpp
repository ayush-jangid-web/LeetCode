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
    unordered_map<int,int>mp;

    int solve(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int leftsum = solve(root->left);
        int rightsum = solve(root->right);

        int sum = root->val + leftsum + rightsum;
        mp[sum]++;
        return sum;
    }
public:
    vector<int> findFrequentTreeSum(TreeNode* root) {
        solve(root);
        vector<int>ans;
        int maxcnt = 0;
        
        for(auto &it:mp){
            maxcnt = max(maxcnt,it.second);
        }

        for(auto &it:mp){
            if(it.second == maxcnt){
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};