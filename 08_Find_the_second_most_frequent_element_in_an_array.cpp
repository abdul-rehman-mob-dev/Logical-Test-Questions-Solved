// 08. Find the second most frequent element in an array.
// (Tests: frequency map + sorting without built-in sort)

#include<iostream>
using namespace std;
int main()
{
    int size=8;
    int arr[size]={1,1,2,2,2,3,3,4};

    int freq[size];
    int visited[size];

    // initialize
    for(int i=0;i<size;i++)
    {
        freq[i]=0;
        visited[i]=0;
    }

    // frequency count
    for(int i=0;i<size;i++)
    {
        if(visited[i]==1)
        {
            continue;
        }

        int count=1;

        for(int j=i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                visited[j]=1;
            }
        }

        freq[i]=count;
    }

    // manual sorting (descending by frequency)
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(freq[j]>freq[i])
            {
                int tempFreq=freq[i];
                freq[i]=freq[j];
                freq[j]=tempFreq;

                int tempVal=arr[i];
                arr[i]=arr[j];
                arr[j]=tempVal;
            }
        }
    }

    // second most frequent element
    int firstFreq=freq[0];
    int secondFreq=-1;
    int secondElement=0;

    for(int i=1;i<size;i++)
    {
        if(freq[i]<firstFreq)
        {
            secondFreq=freq[i];
            secondElement=arr[i];
            break;
        }
    }

    if(secondFreq==-1)
    {
        cout<<"Second most frequent element does not exist";
    }
    else
    {
        cout<<"Second most frequent element: "<<secondElement;
    }

    return 0;
}