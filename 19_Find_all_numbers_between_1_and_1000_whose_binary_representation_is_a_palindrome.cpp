// 19. Find all numbers between 1 and 1000 whose binary representation is a palindrome.
// (Tests: binary conversion + palindrome)

#include<iostream>
using namespace std;
int main()
{
    for(int num=1; num<=1000; num++)
    {
        int temp=num;
        int bin[20];  // max 20 bits safe
        int len=0;

        // number ko binary me convert karna
        while(temp>0)
        {
            bin[len] = temp % 2;
            temp = temp / 2;
            len++;
        }

        // palindrome check
        bool isPal=true;
        int i=0;
        int j=len-1;
        while(i<j)
        {
            if(bin[i]!=bin[j])
            {
                isPal=false;
                break;
            }
            i++;
            j--;
        }

        if(isPal)
        {
            cout<<num<<" ";
        }
    }

    return 0;
}