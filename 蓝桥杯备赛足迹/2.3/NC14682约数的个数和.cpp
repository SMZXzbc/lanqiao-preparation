#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll sum;
const int N=100000010;
int cnt;
vector<int> d(N), a(N);
vector<bool> vis(N);
vector<int> p;
int get(int n)
{
	ll ret=0;
	d[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(!vis[i])
		{
			
            p.push_back(i);
			a[i]=1,d[i]=2;
		}
		for(int j=2;i*p[j]<=n;j++)
		{
			int m=i*p[j];
			vis[m]=1;
			if(i%p[j]==0)
			{
				a[m]=a[i]+1;
				d[m]=d[i]/a[m]*(a[m]+1);break;
			}
			else
			{
				a[m]=1;
				d[m]=d[i]*2;
			}
		}
	}
	for(int i=1;i<=n;i++) ret+=d[i];
	return ret;
}
int main()
{
	int n;
	cin>>n;
    sum=get(n);
	cout<<sum;
}
