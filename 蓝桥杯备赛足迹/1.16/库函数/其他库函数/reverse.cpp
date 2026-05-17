#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<int> v={2,3,4,5,6};
	reverse(v.begin(),v.end());//左闭右开，begin指2，end指6后面的一个空位。
	for(auto i:v) cout<<i<<" ";
}
