#include<bits/stdc++.h>
using namespace std;
const int N=1e3+10;
int a[N][N],f[N][N];
int n,m,q;
int main()
{
	cin>>n>>m>>q;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>a[i][j];
			f[i][j]=a[i][j]+a[i-1][j-1]-a[i-1][j]-a[i][j-1];
		}
	 } 
	 while(q--)
	 {
	 	int x1,y1,x2,y2,d;
	 	cin>>x1>>y1>>x2>>y2>>d;
	 	f[x1][y1]+=d;
	 	f[x2+1][y1]-=d;
	 	f[x1][y2+1]-=d;
	 	f[x2+1][y2+1]+=d;
	 }
	 for(int i=1;i<=n;i++)
	 {
	 	for(int j=1;j<=m;j++)
	 	{
	 		f[i][j]=f[i][j]+f[i-1][j]+f[i][j-1]-f[i-1][j-1];
	 		cout<<f[i][j]<<" ";
		 }cout<<endl;
	 }
	 
}
