#include <iostream>
using namespace std;

string reverseWords(string sentence)
{
    string words[100];
    int wordCount = 0;
    string currentWord = "";
    
    for(int i = 0; i <= sentence.length(); i++)
	{
        if(sentence[i] == ' ' || i == sentence.length())
		{
            if(currentWord != "")
			{
                words[wordCount] = currentWord;
                wordCount++;
                currentWord = "";
            }
        }
        else
        {
        	currentWord = currentWord + sentence[i];
		}
    }
    
    string result = "";
    for(int i = wordCount - 1; i >= 0; i--)
	{
        result += words[i];
        if(i > 0)
		{
            result += " ";
        }
    }
    
    return result;
}

int main()
{
    string sentence;
    
    cout << "Enter sentence: ";
    getline(cin, sentence);

    cout << reverseWords(sentence) << endl;
    
    return 0;
}