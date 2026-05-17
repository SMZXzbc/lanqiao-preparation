#include<bits/stdc++.h>
using namespace std;
int main()
{
	//next_permutation用于生成当前序列的下一个排列
	//如果存在下一个排列，则更改为下一个排列并返回True
	//如果已经是最后一个排列，即字典序为最大的排列，
	//那么就更改成第一个排列，并返回False
	vector<int> a={1,2,3,4};
	//打印最初排列
	for(auto i:a)//auto是自动推导型，可以自己按照变量a的类型转换 
	cout<<i<<" ";
	while(next_permutation(a.begin(),a.end()))
	{
		for(int i:a)
		cout<<i<<" ";
		cout<<endl;
	 } 
	 //prev_permutation是反过来 
}
