#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    string s = "hello";
    for (auto &i : s) {cout<<i<<" ";
        i = 'a';
    }
 cout << s << std::endl;
    return 0;

}
