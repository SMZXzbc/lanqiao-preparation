#include<bits/stdc++.h>
using namespace std;
int n;
int t;
const int N=1e5+10;
int a[N];
int main()
{
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	int left=0;int right=n-1;
	cin>>t;
	while(t--)
	{	left=0;right=n-1;
		int x,y;
		cin>>x>>y;
		while(left<right)
		{
			int mid=(left+right)/2;
			if(a[mid]>=x) right=mid;
			else left=mid+1;
		}
		int l=left;
		if(a[l]<x) l=n; 
		left=0;right=n-1;
		while(left<right)
		{
			int mid=(left+right+1)/2;
			if(a[mid]<=y) left=mid;
			else right=mid-1;
		}
		int r=left;
		if(a[r]>y) r=-1;
		if(l<=r) cout<<r-l+1<<endl;
		else cout<<0<<endl;
	}
}
