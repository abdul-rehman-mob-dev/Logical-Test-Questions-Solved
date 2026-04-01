// 02. Given a number, repeatedly sum its digits until the result is prime. Return that prime. 
// (Tests: loops, prime check, recursion/iteration)

#include<iostream>
using namespace std;

bool isPrime(int num)
{
    if(num<2)
    {
        return false;
    }

    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            return false;
        }
    }

    return true;
}

int sumDigits(int num)
{
    if(num<0)
    {
        num=-num; // negative number ko positive bana diya
    }

    int remainder;
    int sum=0;

    while(num>0)
    {
        remainder=num%10;
        sum=sum+remainder;
        num=num/10;
    }

    return sum;
}

int main()
{
    int number;

    cout<<"Enter any Number: ";
    cin>>number;

    while(isPrime(number)==false)
    {
        int newNumber = sumDigits(number);

        if(newNumber==number) // agar digit sum same ho gaya aur prime nahi → break
        {
            cout<<"No prime can be formed from this number"<<endl;
            return 0;
        }

        number = newNumber;
    }

    cout<<"Final Prime: "<<number<<endl;

    return 0;
}