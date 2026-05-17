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
if(v.size()) //返回v的大小
{
	cout<<v.front()<<" "<<v.back(); 
 } cout<<endl;
 v.pop_back();//删除最后一个元素
 for(auto j:v) cout<<j<<" "; 
}
