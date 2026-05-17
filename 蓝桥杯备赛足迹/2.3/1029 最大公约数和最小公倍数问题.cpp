#include<bits/stdc++.h>
using namespace std;
long long p,q,ans;
long long gcd(long long a,long long b)
{
	return b==0?a:gcd(b,a%b);
}
int main()
{
	cin>>p>>q;
	long long t=p*q;
	for(long long i=1;i*i<=t;i++)
	
		if(t%i==0&&gcd(i,t/i)==p) ans+=2;
		if(p==q) ans--;
	
	cout<<ans;
}
