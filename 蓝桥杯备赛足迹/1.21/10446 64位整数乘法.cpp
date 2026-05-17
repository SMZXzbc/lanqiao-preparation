#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL a,b,q;
LL ksc(LL a,LL b,LL q)
{
	LL ret=0;
	while(b)
	{
		if(b&1) ret=(ret+a)%q;
		a=(a+a)%q;
		b>>=1;
	}
	return ret;
}
int main() 
{
	cin>>a>>b>>q;
	cout<<ksc(a,b,q);
}
