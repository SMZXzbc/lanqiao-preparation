#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	getline(cin,s);
	for(auto &i:s)
	i=toupper(i);
	cout<<s;
}
