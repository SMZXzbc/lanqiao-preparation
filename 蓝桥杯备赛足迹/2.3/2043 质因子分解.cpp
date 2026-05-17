#include<bits/stdc++.h>
using namespace std;
int n;
int a[10010];
void dispos(int x)
{
	for(int i=2;i<=sqrt(x);i++)
	{
		while(x%i==0) a[i]++,x/=i;
		
	}if(x>1) a[x]++;
}
int main()
{
	cin>>n;
	for(int i=2;i<=n;i++) dispos(i);
	for(int i=2;i<=n;i++)
	{
		if(a[i]) cout<<i<<" "<<a[i]<<endl;
	}
}
