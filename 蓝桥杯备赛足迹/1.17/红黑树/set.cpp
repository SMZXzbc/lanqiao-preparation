#include<bits/stdc++.h>
using namespace std;
int main()
{
	set<int> se;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		se.insert(t);
	}
	//遍历红黑树
	for(auto i:se) cout<<i<<" "; 
	//也可以se.begin/se.rbegin实现正反遍历
	 cout<<endl;
	auto j=se.find(3);//j是一个地址
	//如果找不到则报错,返回se.end 
	if(j!=se.end()) cout<<"YES"; 
	//用j++，j--可以找比他大一个或小一个的数 
	//se.lower_bound(n)返回大于等于n的第一个数的地址 
	//se.erase(n)直接删除n 重复多个则直会留下一个 
}
