#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL l;
const int N=5e5;
int n,m;
LL a[N];
int calc(int x)
{
	int p=0,ans=0;
	for(int i=0;i<=n;i++)
	{
		if(a[i]-p<x) ans++;
		else p=a[i];
	}
	return ans;
}
int main()
{
	cin>>l>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i];
	a[n]=l;
	int left=0;int right=l;
	while(left<right)
	{
		int mid=(left+right+1)/2;
		if(calc(mid)<=m) left=mid;
		else right=mid-1;
	}
	cout<<left;
}
