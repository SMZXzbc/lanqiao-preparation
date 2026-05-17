#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int a[N];
int n;
int main()
{
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	
	int x;
	cin>>x;
	
	int left=0,right=n-1;
	while(left<right)
	{
		int mid=(left+right)/2;
		if(a[mid]>=x) right=mid;
		else left=mid+1; 
	}int start=-1;
	if(a[left]==x)  start=left;
	 left=0,right=n-1;
	while(left<right)
{
	int mid=(left+right+1)/2;
	if(a[mid]<=x) left=mid;
	else right=mid-1;
}int end=-1;
if(a[left]==x) end=left; 
cout<<start<<" "<<end;
}
