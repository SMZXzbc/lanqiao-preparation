#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n, a;
	cin>>n;
	for(int i=n;i>=0;i--)
	{
		cin>>a;
		if(a==0) continue;
		else{
			if(a>0&&i!=n) cout<<"+";
			if(a<0) cout<<"-";
			a=abs(a);
			if(a!=1||(a==1&&i==0)) cout<<a;
			if(i!=0&&i!=1) cout<<"x^"<<i;
			if(i==1) cout<<"x";
			
		}
	}
}
