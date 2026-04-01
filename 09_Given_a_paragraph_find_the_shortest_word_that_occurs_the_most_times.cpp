// 09. Given a paragraph, find the shortest word that occurs the most times.
// (Tests: frequency + tie-breaking rules)

#include<iostream>
#include<string>
using namespace std;

int main()
{
    string paragraph = "the cat and the dog ran and ran"; // example paragraph

    // Step 1: Split paragraph into words
    string words[20]; // max 20 words (for example)
    int wordCount = 0;

    string temp = "";
    for(int i=0; i<paragraph.length(); i++)
    {
        if(paragraph[i]==' ')
        {
            if(temp!="")
            {
                words[wordCount]=temp;
                wordCount++;
                temp="";
            }
        }
        else
        {
            temp = temp + paragraph[i];
        }
    }
    if(temp!="") // last word
    {
        words[wordCount]=temp;
        wordCount++;
    }

    // Step 2: Count frequency of each unique word
    int freq[20]={0}; // same size as words array
    bool counted[20]={false}; // to skip duplicates

    for(int i=0; i<wordCount; i++)
    {
        if(counted[i]==true)
            continue; // skip duplicate

        int count=1;
        for(int j=i+1; j<wordCount; j++)
        {
            if(words[i]==words[j])
            {
                count++;
                counted[j]=true; // mark duplicate
            }
        }
        freq[i]=count;
    }

    // Step 3: Find max frequency
    int maxFreq=0;
    for(int i=0; i<wordCount; i++)
    {
        if(freq[i]>maxFreq)
            maxFreq=freq[i];
    }

    // Step 4: Among words with max frequency, find shortest word (tie-breaking)
    string answer="";
    int minLength=1000; // large number

    for(int i=0; i<wordCount; i++)
    {
        if(freq[i]==maxFreq)
        {
            if(words[i].length()<minLength)
            {
                answer=words[i];
                minLength=words[i].length();
            }
            else if(words[i].length()==minLength)
            {
                // tie-breaking: first occurrence, so do nothing
            }
        }
    }

    cout<<"Answer: "<<answer;
}