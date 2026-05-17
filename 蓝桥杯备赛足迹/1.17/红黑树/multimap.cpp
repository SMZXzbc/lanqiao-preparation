#include<bits/stdc++.h>
using namespace std;
int main()
{
	multimap<int,int> mp;
	int n,t,s;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t>>s;
		mp.insert({t,s});
	}
	for(auto j:mp) cout<<j.first<<" "<<j.second<<endl;
	cout<<mp.count(1);
	//不会去重，按照关键字排序，关键值不排序，先来就在上面。 
	//mp.erase(n)就是把关键字n都都删掉 
}
