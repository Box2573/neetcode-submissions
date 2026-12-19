class Solution 
{
    public:
        int fibCalc(int n, std::vector<int> &v)
        {
            //數列是從0、1開頭
            if(n <= 1) return n;

            //如果已經算過fib(n)這個答案那fib(n)就不應該是-1可以直接拿出來用
            if(v[n] != -1) return v[n];

            //第一次計算該fib(n)那把他放進去vector
            v[n] = fibCalc(n - 2, v) + fibCalc(n - 1, v);
            return v[n];
        }

        int fib(int n)
        {
            std::vector<int> v(n + 1, -1);
            return fibCalc(n, v);
        }
};