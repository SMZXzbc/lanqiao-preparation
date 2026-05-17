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
	sort(v.begin(),v.end());
	reverse(v.begin(),v.end());//将升序的反过来就可以实现降序排序 
	for(auto j:v) cout<<j<<" "; //这种方法只能正序遍历
//倒叙遍历
cout<<endl;
   for(auto it=v.rbegin();it!=v.rend();it++)
   {
   	cout<<*it<<" ";//it是迭代器，一定要记得解引用，也相当于指针。 
		}	 
}
