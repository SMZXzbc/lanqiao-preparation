#include<bits/stdc++.h>
using namespace std;
int z[100];
int main()
{
	
	int n,t;
	cin>>n;
	int hh=0,tt=0;//hh是队尾，tt是对头
	for(int i=1;i<=n;i++)
	{
		cin>>t;
		z[tt++]=t;//先把t给数组，tt位置前进 1
	 } 
	 while(hh<tt) //最后tt是已经来到了对头的下一个位置
	 {
	 	int a=z[hh++];
	 	cout<<a<<endl; 
	  } 
}
