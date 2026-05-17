#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	string str1="hello world";
	int a=str1.find("wor");
	if(a!=-1) cout<<a;//找不到a就会赋值为-1； 
	else cout<<"no";
}
