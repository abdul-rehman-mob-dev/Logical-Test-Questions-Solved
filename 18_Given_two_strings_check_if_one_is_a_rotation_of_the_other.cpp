// 18. Given two strings, check if one is a rotation of the other.
// (Example: "waterbottle" is rotation of "erbottlewat" , tests concatenation logic)

#include<iostream>
using namespace std;
int main()
{
    string s1 = "waterbottle";  // pehli string
    string s2 = "erbottlewat";  // doosri string

    int n = s1.length();
    int m = s2.length();

    if(n != m)  // length check
    {
        cout << "No, it is not a rotation";
    }
    else
    {
        bool isRotation = false;

        // s1 ke har possible rotation check karo
        for(int i = 0; i < n; i++)
        {
            bool match = true;
            for(int j = 0; j < n; j++)
            {
                if(s1[(i + j) % n] != s2[j])  // rotation compare
                {
                    match = false;
                    break;
                }
            }

            if(match)  // agar match mila
            {
                isRotation = true;
                break;
            }
        }

        if(isRotation)
            cout << "Yes, it is a rotation";
        else
            cout << "No, it is not a rotation";
    }

    return 0;
}