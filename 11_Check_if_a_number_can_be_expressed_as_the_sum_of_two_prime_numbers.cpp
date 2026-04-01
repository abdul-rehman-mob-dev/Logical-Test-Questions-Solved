// 11. Check if a number can be expressed as the sum of two prime numbers.
// (Tests: Goldbach-like check)

#include<iostream>
using namespace std;
bool isPrime(int n)
{
    if(n<2)
    {
        return false;
    }
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int n;
    cin>>n;

    bool found=false;
    for(int i=2;i<=n-2;i++)
    {
        if(isPrime(i)==true && isPrime(n-i)==true)
        {
            found=true;
            break;
        }
    }
    if(found==true)
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }

    return 0;
}