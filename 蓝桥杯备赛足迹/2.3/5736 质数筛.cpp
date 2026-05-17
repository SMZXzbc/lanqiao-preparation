#include<bits/stdc++.h>
using namespace std;
int n;
bool prim(int x)
{
	if(x==1) return 0;
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0) return 0;
	}
	return 1;
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int x;
		cin>>x;
		if(prim(x)) cout<<x<<" ";  
	}
}
