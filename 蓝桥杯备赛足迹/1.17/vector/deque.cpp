#include<bits/stdc++.h>
using namespace std;
int main()
{
	deque<int> q;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		if(t%2==0) q.push_front(t);
		else q.push_back(t);
	}
	while(q.size())
	{
		int a=q.front();
		q.pop_front();
		cout<<a<<" ";
	}
}
