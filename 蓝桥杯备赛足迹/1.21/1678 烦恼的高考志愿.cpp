#include<bits/stdc++.h>
using namespace std;
int n,m;
long long ans;
const int N=1e5+10;
int a[N];
int main()
{
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a,a+n);
	while(m--)
	{
		int e=0;
		int d;cin>>d;
		int cnt=lower_bound(a,a+n,d)-a;
		if(cnt==n) e=d-a[n-1];
		else
		{
			if(cnt==0) e=a[0]-d;
			else
			{
				e=min((a[cnt]-d),abs(d-a[cnt-1]));
			}
		 } 
		 ans+=e;
	}cout<<ans;
}
