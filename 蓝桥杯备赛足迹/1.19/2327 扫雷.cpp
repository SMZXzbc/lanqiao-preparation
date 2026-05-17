#include<bits/stdc++.h>
using namespace std;
const int N=10010;
int a[N],mine[N];
int n;
int ans;
int find(int first,int second)
{
	mine[1]=first;mine[2]=second;
	for(int i=2;i<=n-1;i++)
	{
		int next=a[i]-mine[i]-mine[i-1];
		if(next!=1&&next!=0) return 0;
		mine[i+1]=next;
	}
	if(mine[n]+mine[n-1]==a[n]) return 1;
	else return 0;
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int first=0;first<=1;first++)
	{
		int second=a[1]-first;
		if(second==1||second==0)
		ans=ans+find(first,second);
	}
	cout<<ans;
}
