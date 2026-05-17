#include<bits/stdc++.h>
using namespace std;
string s;
int type;
int main()
{
	cin>>s;int k=s.size();int ans=1e6+10;
	unordered_map<int,int> mp;
	int left=0,right=0;
	while(right<=k-1)
	{
		if(mp[s[right]]==0) type++;
		mp[s[right]]++;
		while(type==26)
		{int newans=right-left+1;
			if(newans<ans)
			{
				ans=newans;
			}
			mp[s[left]]--;
			if(mp[s[left]]==0) type--;
			left++;
		}right++;
	}cout<<ans;
}

