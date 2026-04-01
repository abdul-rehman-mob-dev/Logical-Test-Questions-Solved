// 01. Find all numbers in an array that are both prime and palindrome.
// (Tests: combining prime check + palindrome logic)

#include<iostream>
using namespace std;
int main()
{
    int size=7;
    int arr[size]={2,3,10,11,121,131,20};

    for(int i=0;i<size;i++)
    {
        int num=arr[i];

        // Prime check
        if(num<2)
        {
            continue;
        }

        bool isPrime=true;

        for(int j=2;j<num;j++)
        {
            if(num%j==0)
            {
                isPrime=false;
                break;
            }
        }

        if(isPrime==false)
        {
            continue;
        }

        // Palindrome check
        int original=num;
        int reverse=0;

        while(num>0)
        {
            int remainder=num%10;
            reverse=remainder+(reverse*10);
            num=num/10;
        }

        if(original==reverse)
        {
            cout<<original<<" ";
        }
    }

    return 0;
}