#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<int> v;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		v.push_back(t);
	}
	for(auto it=v.begin();it!=v.end();)
	{
		if(*it==4) it=v.erase(it);//函数返回删除后的下一个指针的位置，所以要拿一个指针去接住。 
		else it++;//没有4的话就正常走到下一位 
	}
	for(auto j:v)
	{
		cout<<j<<" ";
	} 
}
