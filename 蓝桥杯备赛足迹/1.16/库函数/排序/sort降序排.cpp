#include<bits/stdc++.h>
using namespace std;
bool cmp(int &a,int &b)
{
	return a>b;
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	vector<int> v={1,2,3,4,5};
	sort(v.begin(),v.end() ,cmp);
	for(auto i:v) cout<<i<<" ";
	return 0;
}
