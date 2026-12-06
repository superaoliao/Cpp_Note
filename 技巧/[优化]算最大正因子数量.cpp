long long count_divisors(long long x)
{
    long long cnt = 0;
    for (long long d = 1; d * d <= x; d++)
    {
        if (x % d == 0)
        {
            if (d * d == x) cnt += 1;   // 完全平方数的平方根
            else cnt += 2;              // 一对约数 d 和 x/d
        }
    }
    return cnt;
}
如果两数互质；
两数相乘的总正因子数，就是两个数的正因子数相乘；
“互质时，两个数的质因子完全不重叠，所以乘积的质因数分解只是把两者的质因子“并在一起””。
