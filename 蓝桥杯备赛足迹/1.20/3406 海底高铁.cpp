#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+10;
LL f[N];
int n,m;
int main()
{
	cin>>n>>m;
	int x;cin>>x;
	for(int i=2;i<=m;i++)
	{
		int y;cin>>y;
		if(x>y)
		{
			f[x]--;
			f[y]++;
		}
		else
		{
			f[x]++;
			f[y]--;
		}
		x=y;
	}
	LL ret=0;
	for(int i=1;i<=n;i++) f[i]+=f[i-1];
	for(int i=1;i<n;i++)
	{
		int a,b,c;
		cin>>a>>b>>c;
		ret+=min(c+b*f[i],a*f[i]);
	}
	cout<<ret;
}
