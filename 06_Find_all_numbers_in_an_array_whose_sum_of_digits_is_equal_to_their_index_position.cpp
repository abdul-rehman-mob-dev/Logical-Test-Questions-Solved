// 06. Find all numbers in an array whose sum of digits is equal to their index position.
// (Tests: digit sum + index logic)

#include<iostream>
using namespace std;
int main()
{
    int size=7, rem;
    int arr[size]={10,11,20,4,14,23,33};
    for(int i=0;i<size;i++)
    {
        int num=arr[i];
        int sum=0;
        while(num>0)
        {
            rem=num%10;
            sum=sum+rem;
            num=num/10;
        }
        if(sum==i)
        {
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}