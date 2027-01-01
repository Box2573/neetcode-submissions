class Solution 
{
    public:
        int maxDepth(TreeNode* root)
        {
            //使用DFS
            if(root == nullptr) return 0;

            int leftDepth = maxDepth(root -> left);
            int rightDepth = maxDepth(root -> right);

            if(leftDepth > rightDepth) return leftDepth + 1;
            return rightDepth + 1;
        }
};