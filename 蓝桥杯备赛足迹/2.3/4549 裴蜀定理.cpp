#include<bits/stdc++.h>
using namespace std;
int n,s;

int gcd(int a,int b)
{
	return b==0?a:gcd(b,a%b);
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a;
		cin>>a;
		s=gcd(s,abs(a));
	}
	cout<<s;
}
