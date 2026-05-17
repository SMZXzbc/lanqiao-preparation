#include<bits/stdc++.h>
using namespace std;
int main()
{
	char a='a';
	if(islower(a)) cout<<"1";
	else cout<<"0";//注意不是小写字母不一定就是大写字母，可能是其他的符号。
	if(isupper(a)) cout<<"2";
	else cout<<"3"; 
 } 
