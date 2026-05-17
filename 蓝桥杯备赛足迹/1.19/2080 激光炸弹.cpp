#include<bits/stdc++.h>
using namespace std;
int N=5001;
int s[5010][5010];
int n,m;
int a,b,c;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a>>b>>c;
		s[a+1][b+1]=s[a+1][b+1]+c; 
	}
	for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=N;j++)
		{
			s[i][j]=s[i-1][j]+s[i][j-1]+s[i][j]-s[i-1][j-1];
		}
	}
	int ans=0;
	for(int i=m;i<=N;i++)
	{
		for(int j=m;j<=N;j++)
		{
			int num=s[i][j]-s[i-m][j]-s[i][j-m]+s[i-m][j-m];
			ans=max(ans,num);
		}
	}
	cout<<ans;
}
