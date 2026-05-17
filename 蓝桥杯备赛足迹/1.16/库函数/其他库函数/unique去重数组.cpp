#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a[]={1,1,2,3,3};//有不相邻元素重复可以先sort然后再去重 
	int n= unique(a,a+5)-a;
	//unique是去重函数，除去相邻重复的元素，并将多余的丢在后面，返回多余的第一个地址
	//所以多余的地址减去数组首地址就得到不重复元素个数
	for(int i=0;i<n;i++) cout<<a[i]<<" "; 
 } 
