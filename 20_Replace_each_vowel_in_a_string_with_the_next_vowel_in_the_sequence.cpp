// 20. Replace each vowel in a string with the next vowel in the sequence (a→e, e→i, i→o, o→u, u→a).
// (Tests: mapping + string building)

#include<iostream>
using namespace std;
int main()
{
    string str="education";

    for(int i=0;i<str.length();i++)
    {
        if(str[i]=='a')
        {
            str[i]='e';
        }
        else if(str[i]=='e')
        {
            str[i]='i';
        }
        else if(str[i]=='i')
        {
            str[i]='o';
        }
        else if(str[i]=='o')
        {
            str[i]='u';
        }
        else if(str[i]=='u')
        {
            str[i]='a';
        }
    }
    cout<<str;
    
    return 0;
}