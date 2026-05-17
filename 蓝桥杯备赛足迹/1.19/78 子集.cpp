#include<bits/stdc++.h>
using namespace std;
const int N=50;
int a[N],n;
vector<vector<int>> ret;
int main()
{
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<(1<<n);i++)
	{
		vector<int> ans;
		for(int j=0;j<n;j++)
		{
			if((i>>j)&1) ans.push_back(a[j]);
		}
		ret.push_back(ans);
	}
// Êä³öÎªÀàËÆ£º[[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
cout << "[";
for(int i=0;i<ret.size();i++)
{
    cout << "[";
    for(int j=0;j<ret[i].size();j++)
    {
        cout << ret[i][j];
        if(j < ret[i].size()-1) cout << ",";
    }
    cout << "]";
    if(i < ret.size()-1) cout << ",";
}
cout << "]" << endl;
}
