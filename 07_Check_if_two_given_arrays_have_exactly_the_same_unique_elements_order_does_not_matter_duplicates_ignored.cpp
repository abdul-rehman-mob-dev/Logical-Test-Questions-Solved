// 07. Check if two given arrays have exactly the same unique elements (order doesn’t matter, duplicates ignored).
// (Tests: set comparison)

#include<iostream>
using namespace std;
int main()
{
    int size1=6;
    int size2=5;
    int arr1[size1]={1,2,2,3,4,4};
    int arr2[size2]={4,3,2,1,1};

    bool same=true;

    // check: arr1 ke unique elements arr2 me hain ya nahi
    for(int i=0;i<size1;i++)
    {
        bool alreadyChecked=false;
        for(int j=0;j<i;j++)
        {
            if(arr1[i]==arr1[j])
            {
                alreadyChecked=true;
                break;
            }
        }
        if(alreadyChecked)
        {
            continue;
        }
        bool found=false;
        for(int k=0;k<size2;k++)
        {
            if(arr1[i]==arr2[k])
            {
                found=true;
                break;
            }
        }
        if(found==false)
        {
            same=false;
            break;
        }
    }

    // check: arr2 ke unique elements arr1 me hain ya nahi
    for(int i=0;i<size2 && same;i++)
    {
        bool alreadyChecked=false;
        for(int j=0;j<i;j++)
        {
            if(arr2[i]==arr2[j])
            {
                alreadyChecked=true;
                break;
            }
        }
        if(alreadyChecked)
        {
            continue;
        }
        bool found=false;
        for(int k=0;k<size1;k++)
        {
            if(arr2[i]==arr1[k])
            {
                found=true;
                break;
            }
        }
        if(found==false)
        {
            same=false;
            break;
        }
    }

    if(same)
    {
        cout<<"Arrays have same unique elements";
    }
    else
    {
        cout<<"Arrays do NOT have same unique elements";
    }

    return 0;
}