#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a[N],b[N],c[N];
int la,lb,lc;
bool cmp(string &x,string &y)
{
	if(x.size()!=y.size()) return x.size()<y.size();
	return x<y; 
}
void sub(int c[],int a[],int b[])
{
	for(int i=0;i<lc;i++)
	{
		c[i]=c[i]+a[i]-b[i];
		if(c[i]<0)
		{
			c[i]=c[i]+10;
			c[i+1]=c[i+1]-1;
		}
	}
	while(c[lc-1]==0&&lc!=1) lc--;
}
int main()
{
	string x,y;cin>>x>>y;
	if(cmp(x,y))
	{
		swap(x,y);
		cout<<"-";
	}
	la=x.size();lb=y.size();
	for(int i=0;i<la;i++) a[la-i-1]=x[i]-'0';
	for(int j=0;j<lb;j++) b[lb-1-j]=y[j]-'0';
	lc=max(la,lb);
	sub(c,a,b);
	for(int i=lc-1;i>=0;i--) cout<<c[i];
}
