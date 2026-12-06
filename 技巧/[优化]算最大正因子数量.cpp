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