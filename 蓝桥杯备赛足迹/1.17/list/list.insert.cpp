#include<bits/stdc++.h>
using namespace std;
int main()
{
	list<int> mylist={1,9,4,5};
	auto it=mylist.begin();
	advance(it,2);
	mylist.insert(it,3);//迭代器位置，插入的元素
	for(auto j:mylist) cout<<j<<" ";
	//list.unique ()去重 
}
