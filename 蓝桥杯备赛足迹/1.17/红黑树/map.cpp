#include<bits/stdc++.h>
using namespace std;
int main()
{
	map<int,int> mp;//关键字，关键值
	//操作都是根据关键字进行操作
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		mp[t]++;//输入关键字t，并把关键值+1。
		//如果又遇到重复的t，那么t的关键字再加一
		//这样就可以统计各个数字出现的次数 
	 }
	 for(auto j:mp) cout<<j.first<<" "<<j.second<<endl; 
	 //里面顺序是从小到大，而且具有去重功能 
	 //mp[t]=s 可以输出一对关键字和值 ，关键字重复则修改关键值 
	 //mp.find(n) 找关键字为n 
}
