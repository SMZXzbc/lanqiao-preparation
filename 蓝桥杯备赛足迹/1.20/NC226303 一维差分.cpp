#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int a[N];
int f[N];
int n,m;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		f[i]=a[i]-a[i-1];
	}
/*	for(int i=1;i<=n;i++)
	{
		int x;cin>>x;
		f[i]+=x;f[i+1]-=x;
	}*/
	while(m--)
	{
		int r,l,k;cin>>l>>r>>k;
		f[l]+=k;f[r+1]-=k;
	}
	for(int i=1;i<=n;i++)
	{
		a[i]=a[i-1]+f[i];
		cout<<a[i]<<" ";
	}
}
