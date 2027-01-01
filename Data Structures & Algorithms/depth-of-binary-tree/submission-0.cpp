class Solution 
{
    public:
        int maxDepth(TreeNode* root)
        {
            std::queue<TreeNode*> q;

            if(root == nullptr) return {};

            int levelCounts = {};//用來計算這曾有幾個節點
            //每次開始前queue裡的元素數量就是這層有幾個，當他歸0後表示這層的都取完了

            q.push(root);
            int level = {};

            while (!q.empty())
            {
                levelCounts = q.size();//取得現在有幾個     
                level += 1;

                while(levelCounts != 0)
                {
                    TreeNode *current = q.front();//取得第一個元素
                    q.pop();
                    levelCounts -= 1;

                    if(current -> left != nullptr) q.push(current -> left);
                    if(current -> right != nullptr) q.push(current -> right);
                }
            }
            
            return level;
        }
};
