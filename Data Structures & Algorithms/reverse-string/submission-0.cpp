class Solution
{
    public:
        void reverseString(std::vector<char>& s) 
        {
            int left = {0};//從第一個元素開始
            int right = {static_cast<int>(s.size()) - 1};//從最後一個元素開始

            for(int i = 0; i < s.size(); i++)
            {
                

                if(!(left == right) && !(left > right))//奇數字元數兩者不相等才去做變動，兩者相等表示應該交換完了，
                {//偶數則是left>right可以視為都交換一輪了
                    //交換
                    char temp = s[left];//先把左邊那個存下來
                    s[i] = s[right];
                    s[right] = temp;
                    //還沒交換完left和right推進
                    left ++;
                    right --;
                }

                std::cout << s[i];
            }
        }
};