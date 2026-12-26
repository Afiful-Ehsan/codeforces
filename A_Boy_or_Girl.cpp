#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int b=s.length();
    for(int i=0;i<s.length();i++)
    {
        for(int j=i+1;j<s.length();j++)
        {
           if(s[i]==s[j])
              {
                b--;
                break;
              }
        }
    }
    if (b%2==0)
    {
        cout<<"CHAT WITH HER!"<<endl;
    }
    else
    {
        cout<<"IGNORE HIM!"<<endl;
    }
    return 0;
}