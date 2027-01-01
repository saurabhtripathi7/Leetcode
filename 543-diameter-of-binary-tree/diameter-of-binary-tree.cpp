class Solution {
public:
    int diameter = 0;
    int height(TreeNode* node){
        if(!node) return 0;
        if(!node->right && !node->left) return 1;

        int lh = height(node->left);
        int rh = height(node->right);

        diameter = max(diameter, lh+rh);

        return 1 + max(lh, rh);
    }
    int diameterOfBinaryTree(TreeNode* root) {
       height(root);
       return diameter;
    }
};