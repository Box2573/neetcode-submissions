class Solution 
{
    public:
        int fib(int n)
        {
            //數列是從0、1開頭
            if(n == 0) return 0;
            if(n == 1) return 1;

            //第n項為n-1加n-2也就是前一項和前兩項的合
            return fib(n - 2) + fib(n - 1);
        }
};