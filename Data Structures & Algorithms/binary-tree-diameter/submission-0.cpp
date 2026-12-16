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
int maxDiam(TreeNode* root, int& maxDiameter){
    if(!root){
        return 0;
    }

    int depthLeft = maxDiam(root->left, maxDiameter);
    int depthRight = maxDiam(root->right, maxDiameter);

    maxDiameter = max(maxDiameter, depthLeft+depthRight);

    return 1 + max(depthLeft, depthRight);
}
    int diameterOfBinaryTree(TreeNode* root) {
        int maxD = 0;
        int dum = maxDiam(root, maxD);
        return maxD;
    }

   
};
