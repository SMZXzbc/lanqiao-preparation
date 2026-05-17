#include<bits/stdc++.h>
using namespace std;
int main()
{
	list<int> list1={1,11,10};
	list<int> list2={2,4,7};
	list1.sort();
	list1.merge(list2);//要先排序合并后才能升序 
	for(auto j:list1)
	{
		cout<<j<<" ";
	}
 } 
