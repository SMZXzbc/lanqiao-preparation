#include<bits/stdc++.h>
 using namespace std;
 int main()
 {
 	//tolower将大写字母转换为小写字母，如果是其他字符则不操作
	 char ch1='A';
	 char a=tolower(ch1);
	 cout<<a<<endl;
	 char ch2='a';
	 char b=toupper(ch2);//必须那b接住，如果直接cout<<那么是输出A的ASCLL码 
	 cout<<b;
 }
