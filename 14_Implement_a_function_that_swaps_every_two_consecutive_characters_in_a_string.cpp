// 14. Implement a function that swaps every two consecutive characters in a string.
// (Example: "abcdef" → "badcfe" , tests string indexing)

#include<iostream>
using namespace std;
int main()
{
    string str="abcdef";
    for(int i=0;i<str.length()-1;i=i+2)
    {
        char temp=str[i]; // pehla character save
        str[i]=str[i+1];    // next character ko pehle rakha
        str[i+1]=temp;    // saved character ko next rakha
    }
    cout<<str;
}