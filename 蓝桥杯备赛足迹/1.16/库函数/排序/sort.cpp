#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int a[100],n;
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	sort(a,a+n);//区间是左闭右开，n=5，就是从a[0]到a[4] 
	for(int j=0;j<n;j++) cout<<a[j]<<" ";
	return 0;
 } 
