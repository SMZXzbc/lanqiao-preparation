#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<int> v={1,2,3,4,5,65,5,5,5,5};
	auto it=unique(v.begin(),v.end());
	v.erase(it,v.end());//É¾³ı¶àÓàµÄºó°ë¶Î
	for(auto i:v) cout<<i<<" "; 
}
