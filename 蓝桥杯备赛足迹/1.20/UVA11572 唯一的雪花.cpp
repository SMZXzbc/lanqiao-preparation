#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int a[N];
int t,n;
int main()
{
	cin>>t;
	while(t--)
	{
		cin>>n;
		for(int i=0;i<n;i++) cin>>a[i];
		int left=0,right=0,ret=0;
		unordered_map<int ,int> mp;
		while(right<n)
		{mp[a[right]]++;
			while(mp[a[right]]>1)
		{
			mp[a[left]]--;
			left++;
		}
		ret=max(ret,right-left+1);
		right++;
		}
cout<<ret<<endl;}
}
