// 12. Reverse each word in a sentence without changing the order of the words.
// (Tests: string splitting + reversing logic)

#include<iostream>
using namespace std;
int main()
{
    string sentence="hello world";

    string word = "";
    string words[100]; // words store karne ke liye array
    int index = 0;

    for(int i=0; sentence[i]!='\0'; i++)
    {
        if(sentence[i]==' ') // space mila → word khatam
        {
            if(word!="") // agar word empty nahi
            {
                words[index] = word;
                index++;
                word = ""; // word clear karo
            }
        }
        else
        {
            word = word + sentence[i]; // character add karo
        }
    }

    // last word store karna
    if(word!="")
    {
        words[index] = word;
        index++;
    }

    // step 2: har word ko reverse karna
    for(int i=0; i<index; i++)
    {
        string reversed = "";
        for(int j=words[i].length()-1; j>=0; j--)
        {
            reversed = reversed + words[i][j]; // last se first
        }
        words[i] = reversed; // word ko replace karo
    }

    // step 3: output
    for(int i=0; i<index; i++)
    {
        cout<<words[i]<<" ";
    }

    return 0;
}