#include<bits/stdc++.h>
using namespace std;
int main()
{
	stack<int> s;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		s.push(t);
	}
	while(s.size())
	{
		cout<<s.top()<<" ";//输出顶部 
		s.pop();//删去顶部，并返回现在顶部的值。 
	}
}
