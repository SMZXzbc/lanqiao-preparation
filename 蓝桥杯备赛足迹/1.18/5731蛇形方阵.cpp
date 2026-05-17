#include<bits/stdc++.h>
using namespace std;
const int N=15;
int dx[]={0,1,0,-1};
int dy[]={1,0,-1,0};
int arr[N][N];
int main()
{
	int n,pos=0,cnd=1;
	int x=1,y=1;
	int a,b;
	cin>>n;
	while(cnd<=(n*n))
	{
		arr[x][y]=cnd;
		a=x+dx[pos];b=y+dy[pos];
		if(a>n||b>n||a<1||b<1||arr[a][b])
		{
			pos=(pos+1)%4;
			a=x+dx[pos];b=y+dy[pos];
		}
		x=a;y=b;
		cnd++;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			printf("%3d",arr[i][j]);
		}
		cout<<endl;
	}

}
