#include<bits/stdc++.h>
using namespace std;
int a,b;
int ans,c;
int k[13]={0,31,29,31,30,31,30,31,31,30,31,30,31};
int main()
{
	cin>>a>>b;
	for(int i=1;i<=12;i++)
	{
		for(int j=1;j<=k[i];j++)
		{
			c=(j%10)*1000+(j/10)*100+(i%10)*10+i/10;
			c=c*10000+i*100+j;
			if(c<a||c>b) continue;
			ans++;
		}
	}cout<<ans;
}
