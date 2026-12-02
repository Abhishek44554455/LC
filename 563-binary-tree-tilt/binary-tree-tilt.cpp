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
    int ans=0;
    int solve(TreeNode* root){
        if(root==NULL) return 0;
        int leftGain=(solve(root->left));
        int rightGain=(solve(root->right));
        ans+=abs(leftGain-rightGain);
        return root->val+ leftGain+rightGain;
        // return 

    }
    
    int findTilt(TreeNode* root) {
        if(root==NULL) return 0;
        solve(root);
        return ans;
    }
};