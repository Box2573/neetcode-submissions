class Solution 
{
    public:
        std::vector<std::vector<int>> levelOrder(TreeNode* root) 
        {
            std::vector<std::vector<int>> v;
            std::queue<TreeNode*> q;

            if(root == nullptr) return v;

            int levelCounts = 0;//用來計算這曾有幾個節點
            //每次開始前queue裡的元素數量就是這層有幾個，當他歸0後表示這層的都取完了

            q.push(root);

            while (!q.empty())
            {
                levelCounts = q.size();//取得現在有幾個     
                 std::vector<int> _v;
                
                while(levelCounts != 0)
                {
                    TreeNode *current = q.front();//取得第一個元素
                    q.pop();
                    levelCounts -= 1;

                    if(current -> left != nullptr) q.push(current -> left);
                    if(current -> right != nullptr) q.push(current -> right);
                    _v.push_back(current -> val);
                }

                v.push_back(_v);
            }
            
            return v;
        }
};