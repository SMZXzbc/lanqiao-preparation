#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a[N],b[N],c[N];
int la,lb,lc;
void add(int c[],int a[],int b[])
{
	for(int i=0;i<lc;i++)
	{
		c[i]=c[i]+a[i]+b[i];
		c[i+1]=c[i]/10;
		c[i]=c[i]%10;
	}
	if(c[lc]) lc++;
}
int main()
{
	string x,y;
	cin>>x>>y;
	la=x.size();lb=y.size();
	for(int i=0;i<la;i++) a[la-1-i]=x[i]-'0';
	for(int j=0;j<lb;j++) b[lb-j-1]=y[j]-'0';
	lc=max(la,lb);
	add(c,a,b);
	for(int i=lc-1;i>=0;i--) cout<<c[i];
 } 
