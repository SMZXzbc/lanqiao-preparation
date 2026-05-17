#include<bits/stdc++.h>
using namespace std;
int n=5;
int w;
int a[6],t[6];
int calc(int x)
{
	int k=0;
	while(x)
	{
		k++;
		x&=x-1;
	}
	return k;
}
int main()
{
	cin>>w;
	while(w--)
	{
		memset(a,0,sizeof a);
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<n;j++)
			{
				char ch;cin>>ch;
				if(ch=='0') a[i]=a[i]|(1<<j);
			}
		}
		int ret=0x3f3f3f3f;
		for(int st=0;st<(1<<n);st++)
		{
			memcpy(t,a,sizeof a);
			int push=st;
			int cnt=0;
			for(int i=0;i<n;i++)
			{
				cnt=cnt+calc(push);
				t[i]=t[i]^push^(push<<1)^(push>>1);
				t[i]=t[i]&((1<<n)-1);
				t[i+1]=t[i+1]^push;
				push=t[i];
			}
		if(t[n-1]==0) ret=min(ret,cnt);	
		}
		if(ret>6) cout<<-1<<endl;
		else cout<<ret<<endl;
	}
}
