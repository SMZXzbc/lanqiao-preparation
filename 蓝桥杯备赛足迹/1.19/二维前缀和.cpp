#include<bits/stdc++.h>
using namespace std;
int a,b,c;
int x1,y1,x2,y2;
int main()
{
	cin>>a>>b>>c;
	vector<vector<int>> arr(a+1,vector<int>(b+1));
	for(int i=1;i<=a;i++)
	{
		for(int j=1;j<=b;j++) cin>>arr[i][j];
	 } 
	 vector<vector<long long>> dp(a+1,vector<long long>(b+1));
	 for(int i=1;i<=a;i++)
	 {
	 	for(int j=1;j<=b;j++)
	 	dp[i][j]=dp[i-1][j]+dp[i][j-1]+arr[i][j]-dp[i-1][j-1];
	 }
	 while(c--)
	 {
	 	cin>>x1>>y1>>x2>>y2;
	 	cout<<dp[x2][y2]-dp[x1-1][y2]-dp[x2][y1-1]+dp[x1-1][y1-1]<<endl; 
	 }
 } 
