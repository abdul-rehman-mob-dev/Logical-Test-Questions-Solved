// 13. Given an array of integers, find all triplets whose sum is zero.
// (Tests: nested loops + unique triplet handling)

#include<iostream>
using namespace std;
int main()
{
    int size = 6;
    int arr[size] = {-1,0,1,2,-1,-4};
    
    // Step 1: Sort array manually
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Step 2: Find unique triplets
    for(int i=0;i<size-2;i++)
    {
        if(i>0 && arr[i]==arr[i-1]) // skip duplicates for i
            continue;

        for(int j=i+1;j<size-1;j++)
        {
            if(j>i+1 && arr[j]==arr[j-1]) // skip duplicates for j
                continue;

            for(int k=j+1;k<size;k++)
            {
                if(k>j+1 && arr[k]==arr[k-1]) // skip duplicates for k
                    continue;

                if(arr[i]+arr[j]+arr[k]==0)
                {
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                }
            }
        }
    }

    return 0;
}