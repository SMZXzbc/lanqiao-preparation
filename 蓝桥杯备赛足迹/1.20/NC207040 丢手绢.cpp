#include<bits/stdc++.h>
using namespace std;
int total,half,j;
int main()
{
	int n;
	cin>>n;
	vector<int> a(n);
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
		total+=a[i];
	}half=total/2;
	int sum=0,ans=0;
	
	for(int i=0;i<n;i++)
	{while(true)
	{
		int nextsum=sum+a[j%n];
		if(nextsum>half||j-i>=n) break;
		sum=nextsum;
		ans=max(ans,sum);
		j++;
	}
	sum-=a[i];
	if(sum<0) sum=0;
	if(j<=i) j=i+1;	
	 } 
	
	cout<<ans; 
}
