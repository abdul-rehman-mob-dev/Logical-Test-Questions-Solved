// 16. From an array of numbers, find the element closest to the average value of the array.
// (Tests: average + min difference search)

#include<iostream>
using namespace std;

int main()
{
    int size=6;
    int arr[]={10,20,30,40,50,60};
    // Step 1: sum nikalna
    int sum=0;
    for(int i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    // Step 2: average nikalna
    int avg=sum/size;

    // Step 3: closest element find karna
    int closest=arr[0];
    int minDif=avg-arr[0];
    if(minDif<0)
    {
        minDif=-minDif;
    }

    for(int i=1;i<size;i++)
    {
        int diff=avg-arr[i];
        if(diff<0)
        {
            diff=-diff;
        }

        if(diff<minDif)
        {
            minDif=diff;
            closest=arr[i];
        }
    }

    // Step 4: output
    cout<<closest;

    return 0;
}