#include<bits/stdc++.h>
using namespace std;
int main()
{
	queue<int> q;
	int n,t;
	cin>>n;
	for(int i=1;i<=n;i++)
	{cin>>t;
	q.push(t);
	}
	while(q.size())
	{
		int t=q.front();
		q.pop();
		cout<<t<<endl;
	}
	//q.back()可以返回队尾的值。 
	
}
