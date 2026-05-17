#include<bits/stdc++.h>
using namespace std;
int const N=1e5+10;
int a[N];
int f[N];
int q,l,r,n;
int main()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	
	for(int i=1;i<=n;i++) f[i]=f[i-1]+a[i];
	while(q--)
	{
		cin>>l>>r;
		cout<<f[r]-f[l-1]<<endl;
	}
}

