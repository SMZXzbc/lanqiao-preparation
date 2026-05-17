#include<bits/stdc++.h>
using namespace std;
int main()
{
	int a,b;
	scanf("%d %d",&a,&b);
	printf("%d %d\n",a,b);

	double c,d;
	scanf("%lf %lf",&c,&d);
	printf("%.2lf %.3lf",c,d);
    
    char c1,c2;
    scanf("%c:%c",&c1,&c2);//则输入中间也必须带冒号 
    printf("%c %c",c1,c2);
    
   char s[10];//不可以用string 
    scanf("%s",s);//遇到空格和回车会停下 
    printf("%s",s);
    
    char s1[10];
    scanf("%[^\n]",s1);//这样就可以读到回车 
    printf("%s",s1);
	return 0;
}
