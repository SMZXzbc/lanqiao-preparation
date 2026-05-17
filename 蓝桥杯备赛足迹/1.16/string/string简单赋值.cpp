#include<bits/stdc++.h>
using namespace std;
int main()
{
	string str1="hello 222";//不会自带\0 
	string str2=str1;
	string str3=str2.substr(2,5); //从下标为2开始到下标为5，不写第二个数字则默认到末尾。
	
	//构造重复的字符串
	string str4(5,'A');//（个数，内容）
	cout<<str1+str2+str3+str4; 
	//用cin输入字符串遇到空格就会结束 
}
