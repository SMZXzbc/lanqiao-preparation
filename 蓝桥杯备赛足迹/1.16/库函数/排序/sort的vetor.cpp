#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<int> v={1,2,5,4,3};
	sort(v.begin(),v.end());//两种输出方式 
	for(int i=0;i<v.size();i++) cout<<v[i]<<" ";
	for(auto i:v) cout<<i<<" "; 
	return 0;
}
