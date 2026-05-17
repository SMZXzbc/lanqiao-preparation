#include<bits/stdc++.h>
using namespace std;
int n;
typedef long long LL;
LL m;
const int N=1e6+10;
int a[N];
LL calc(int x)
{
	LL ans=0;
	for(int i=0;i<n;i++)
	{if(a[i]>x) ans+=a[i]-x; 
	}return ans;
}
int main()
{
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i];
	int left=0;int right=4e5;
	while(left<right)
	{
	    int mid=(left+right+1)/2;
		if(calc(mid)>=m) left=mid;
		else right=mid-1;
	}
	cout<<left;
}
