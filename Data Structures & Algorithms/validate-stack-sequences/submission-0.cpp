class Solution {
public:
    bool validateStackSequences(std::vector<int>& pushed, std::vector<int>& popped) 
    {
        std::stack<int> s;
        int j = 0;//用來控制popped到哪裡了

        for(int num : pushed)//這次應該不需要用到i，因此我直接從vector裡面拿東西出來
        {
            //放進stack
            s.push(num);

            //檢查top是否是popped[j]要的是的話就可以把他pop掉，那有可能可以連續pop所以用個迴圈
            //還要記得確認stack是不是真的有東西
            while (!s.empty() && s.top() == popped[j])
            {
                s.pop();
                j ++;//換下一個
            }
        }

        //當for跑完stack有東西表示他無法達到popped要的順序反之亦然
        return s.empty();
    }
};