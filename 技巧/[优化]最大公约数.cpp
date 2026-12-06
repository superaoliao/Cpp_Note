#include<bits/stdc++.h>//背板
using namespace std;
long long a,b,sum,shu;
int main()
{
    cin>>a>>b;
    for(long long i=1;b!=0;)
    {
        i = a%b;
        a=b;
        b=i;
    }
    shu = a;
    cout<<shu;
    return 0;
}
