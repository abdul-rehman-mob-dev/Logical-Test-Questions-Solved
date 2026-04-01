// 17. Find the length of the longest consecutive increasing sequence in an unsorted array.
// (Tests: sorting or hashing + sequence tracking)

#include<iostream>
using namespace std;
int main()
{
    int size=6;
    int arr[size]={100,4,200,1,3,2};
    // Simple sort
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }

    int maxLen=1;
    int currLen=1;

    for(int i=1;i<size;i++)
    {
        if(arr[i]==arr[i-1]+1)
        {
            currLen++;   // consecutive mil gaya
        }
        else if(arr[i]!=arr[i-1])
        {
            currLen=1;   // sequence break ho gaya
        }

        if(currLen>maxLen)
        {
            maxLen=currLen;  // longest update
        }
    }
    cout<<maxLen;

    return 0;
}