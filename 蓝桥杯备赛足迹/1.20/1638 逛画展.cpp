#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	cin>>n>>m;
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	int type=0;
	int left=1;int right=1;
	int x=1,y=n;
	int len=n+1;
	unordered_map<int,int> mp;
    while(right<=n)
	{
		if(mp[a[right]]==0)
		{
			type++;
		}
		mp[a[right]]+=1;
		while(type==m)
		{
			int clen=right-left+1;
			int xx=left,yy=right;
			if(clen<len||(clen==len&&xx<x))
			{
				len=clen;
				x=xx;
				y=yy;
			}
			mp[a[left]]--;
			if(mp[a[left]]==0) type--;
			left++;
		}
	 right++;
	 } 
	 cout<<x<<" "<<y;
	
	
}
