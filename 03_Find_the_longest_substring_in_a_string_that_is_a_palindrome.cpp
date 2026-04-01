// 03. Find the longest substring in a string that is a palindrome.
// (Tests: advanced string + nested loops)

#include<iostream>
using namespace std;

bool isPalindrome(string str2)
{
    int start=0;
    int end=str2.length()-1;
    while(start<end)
    {
        if(str2[start]!=str2[end])
        {
            return false;
        }
        start++;
        end--;
    }
    return true;
}

int main()
{
    string str="babad";
    string longestSubString="";
    int totalSubString=str.length()*(str.length()+1)/2;     //Total substrings count formula = n*(n+1)/2
    cout<<"Total substrings: "<<totalSubString<<endl;

    cout<<"Possible substrings: ";
    for(int i=0;i<str.length();i++) // start index
    {
        string subStrings="";
        for(int j=i;j<str.length();j++) // end index
        {
            subStrings=subStrings+str[j]; // character add hota ja raha hai
            cout<<subStrings<<" ";
            
            if(isPalindrome(subStrings))
            {
                if(subStrings.length() > longestSubString.length())
                {
                    longestSubString=subStrings;
                }
            }
            
        }
    }
    cout<<endl<<"Longest Palindrome Substring: "<<longestSubString;
    
    return 0;
}