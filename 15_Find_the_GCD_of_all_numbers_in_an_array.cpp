// 15. Find the GCD of all numbers in an array.
// (Tests: reduce-like logic + GCD)

#include<iostream>
using namespace std;
int main()
{
    int size=3;
    int arr[size]={12,18,24};
    int gcd=arr[0];
    for(int i=1;i<size;i++)
    {
        int a=gcd;
        int b=arr[i];

        // Using Euclid’s Algorithm to find GCD
        while(b!=0)
        {
            int temp=b;
            b=a%b;
            a=temp;
        }
        gcd=a;
    }
    cout<<"GCD of all numbers in an array = "<<gcd;
    return 0;
}