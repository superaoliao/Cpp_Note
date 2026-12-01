// #include<iostream>
// using namespace std;
// long long n,m = -10000,n5 = 0,sum;
// int arr[200010];
// int main()
// {
//     scanf("%lld",&n);
//     for(int n1 =1;n1<=n;n1++)
//     {
//         scanf("%d",&arr[n1]);
//     }
//     for(int n2 = 1;n2<=n;n2++)
//     {
//         for(int n3 = 1;n3<=n+1-n2;n3++)
//         {
//             n5 = n2;
//             sum = 0;
//             for(int n4 = 1;n4<=n3;++n4)
//             {
//                 sum += arr[n5];
//                 n5++;
//             }
//             if(sum>m)
//             {
//                 m = sum;
//             }
//         }
//     }
//     printf("%lld",m);
//     return 0;
// }
//超时了
#include<bits/stdc++.h>
using namespace std;
long long n,sum= -20000000000,ls,lsm;
int main()
{
    cin>>n;
    for(long long n1  = 0; n1<n;n1++)
    {
        cin>>ls;
        lsm = max(ls,ls+lsm);
        sum = max(lsm,sum);
    }
    cout<<sum;
    return 0;
}
