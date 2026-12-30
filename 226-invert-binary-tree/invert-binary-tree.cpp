class Solution {
public:
    void solve(TreeNode* node){
        if(!node) return;
        if(!node->left && !node->right) return;

        swap(node->left, node->right);
        solve(node->left);
        solve(node->right);
        
    }
    TreeNode* invertTree(TreeNode* root) {
        solve(root);
        return root;
    }
};