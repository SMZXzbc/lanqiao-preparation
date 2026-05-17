#include<bits/stdc++.h>
using namespace std;
int main()
{
	vector<int> v={5,1,3,9,110};
	//返回最大值的地址，通过解引用来获得值 
	cout<<*max_element(v.begin() ,v.end() )<<endl;
}
