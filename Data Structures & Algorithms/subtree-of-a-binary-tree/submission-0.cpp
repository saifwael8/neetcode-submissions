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
    bool isSameTree(TreeNode* root1, TreeNode* root2){
        if(root1 && root2){
            if(root1->val == root2->val){
                bool left = isSameTree(root1->left, root2->left);
                if(left == false){
                    return left;
                }
                bool right = isSameTree(root1->right, root2->right);
                return left && right;
            }
            return false;
        }
        else if((!root1 && root2) || (root1 && !root2)){
            return false;
        }
        else{
            return true;
        }
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root){
            return false;
        }
        bool ans = isSameTree(root, subRoot);
        bool left = isSubtree(root->left, subRoot);
        bool right = isSubtree(root->right, subRoot);
        return ans || left || right;
    }
};
