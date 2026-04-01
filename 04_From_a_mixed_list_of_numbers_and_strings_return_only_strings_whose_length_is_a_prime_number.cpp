// 04. From a mixed list of numbers and strings, return only strings whose length is a prime number.
// (Tests: filtering + prime check + type handling)

#include<iostream>
using namespace std;
int main()
{
    int size=7;
    string arr[size]={"10","hi","hello","cat","abcd","5","a"};

    cout<<"Strings with Prime Length: ";

    for(int i=0;i<size;i++)
    {
        bool isNumber=true;

        // check: number hai ya nahi
        for(int j=0;j<arr[i].length();j++)
        {
            if(arr[i][j]<'0' || arr[i][j]>'9')
            {
                isNumber=false;
                break;
            }
        }

        if(isNumber)
        {
            continue;
        }

        int len=arr[i].length();

        // prime check
        bool isPrime=true;

        if(len<2)
        {
            isPrime=false;
        }

        for(int k=2;k<len;k++)
        {
            if(len%k==0)
            {
                isPrime=false;
                break;
            }
        }

        if(isPrime)
        {
            cout<<arr[i]<<" ";
        }
    }

    return 0;
}