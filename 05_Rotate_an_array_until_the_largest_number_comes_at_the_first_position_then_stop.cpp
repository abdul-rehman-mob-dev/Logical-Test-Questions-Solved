// 05. Rotate an array until the largest number comes at the first position, then stop.
// (Tests: array rotation + condition check)

#include<iostream>
using namespace std;

int main()
{
    int arr[]={3,8,9,1,5};
    int size=5;

    int max=arr[0]; // largest number
    for(int i=0;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }

    // array rotate karo jab tak largest number first position par na aa jaye
    while(arr[0]!=max)
    {
        int first=arr[0]; // first element store karo
        for(int j=0;j<size-1;j++)
        {
            arr[j]=arr[j+1]; // left shift
        }
        arr[size-1]=first; // first element ko last par le aao
    }

    // result print karo
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;
}