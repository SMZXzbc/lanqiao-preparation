#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
int n,k;
const int N=1e5+10; 

LL a[N];
LL cacl(LL x)
{
	LL ans=0;
	for(int i=0;i<n;i++)
	{
		ans+=a[i]/x;
	}
	return ans;
}
int main()
{
	cin>>n>>k;
	for(int i=0;i<n;i++) cin>>a[i];
	LL right=1e8;LL left=0;
	while(left<right)
	{
		LL mid=(left+right+1)/2;
		if(cacl(mid)>=k) left=mid;
	    else right=mid-1;
	}
	cout<<left;
}
