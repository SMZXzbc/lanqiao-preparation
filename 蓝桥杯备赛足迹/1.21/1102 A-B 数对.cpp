#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,c;
int a[N];
long long ans;
int main()
{
	unordered_map<int,int> mp;
	cin>>n>>c;
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		mp[a[i]]++;
	}

	sort(a,a+n);
	if(c==0)  
	{
		for(auto &j:mp)
		{
			ans+=j.second*(j.second-1); 
		}
	}
	else{	for(int i=0;i<n;i++)
	{
		ans+=(upper_bound(a,a+n,a[i]+c)-a)-(lower_bound(a,a+n,a[i]+c)-a);
	}
	cout<<ans;
		
	} 

}
