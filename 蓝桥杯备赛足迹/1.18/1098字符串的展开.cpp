#include<bits/stdc++.h>
using namespace std;
int main()
{
	int p1,p2,p3;
	string s;
	cin>>p1>>p2>>p3>>s;
	for(int i=1;i<s.length()-1;i++)
	{
		if((s[i]=='-')&&((islower(s[i-1])&&islower(s[i+1])&&s[i-1]<s[i+1])||(isdigit(s[i-1])&&isdigit(s[i+1])&&s[i-1]<s[i+1])))
		{
			if(p1==1)
			{
				s.erase(i,1);
				string k="";
				for(int j=s[i-1]+1;j<=s[i]-1;j++) 
				{
					char ch=j;
					for(int w=1;w<=p2;w++) k.push_back(ch);
				}
				if(p3==2) reverse(k.begin(),k.end());
				s.insert(i,k);
			}
		
			else if(p1==2)
			{
				s.erase(i,1);
				string k="";
				for(int j=s[i-1]+1;j<=s[i]-1;j++) 
				{
					char ch=j; ch=toupper(ch);
					for(int w=1;w<=p2;w++) k.push_back(ch);
					
				}
				if(p3==2) reverse(k.begin(),k.end());
				s.insert(i,k);
			}
			else if(p1==3) {
				s.erase(i,1);
				string k="";
				for(int j=s[i-1]+1;j<=s[i]-1;j++)
				{
					char ch='*';
					for(int w=1;w<=p2;w++) k.push_back(ch);
					
				}s.insert(i,k);
			}
			}
			
		}
	cout<<s;
}
