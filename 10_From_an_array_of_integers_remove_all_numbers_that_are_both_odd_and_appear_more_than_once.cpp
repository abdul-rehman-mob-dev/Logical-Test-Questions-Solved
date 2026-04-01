// 10. From an array of integers, remove all numbers that are both odd and appear more than once.
// (Tests: filtering + frequency count)

#include<iostream>
using namespace std;
int main()
{
    int arr[9]={1,2,3,3,4,5,5,5,6};
    int size=9;
    int freq[9]={0}; // frequency array

    // Step 1: Count frequency manually
    for(int i=0;i<size;i++)
    {
        bool counted=false;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                counted=true;
                break;
            }
        }
        if(counted)
            continue;

        int count=1;
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
                count++;
        }
        freq[i]=count; // store count
    }

    // Step 2: Build new array (skip odd numbers with freq>1)
    int newArr[9];
    int newSize=0;

    for(int i=0;i<size;i++)
    {
        // check if this number already processed
        bool counted=false;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                counted=true;
                break;
            }
        }
        if(counted)
            continue;

        // skip if number is odd and freq>1
        if(arr[i]%2!=0 && freq[i]>1)
            continue;

        // add all occurrences to new array
        for(int j=0;j<freq[i];j++)
        {
            newArr[newSize]=arr[i];
            newSize++;
        }
    }

    // Step 3: Print new array
    for(int i=0;i<newSize;i++)
    {
        cout<<newArr[i]<<" ";
    }

    return 0;
}