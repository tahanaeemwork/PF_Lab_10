#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter how many words you want to Enter: ";
    cin >> size;
    string words[size];
    
    for(int i = 0; i < size; i++)
	{
        cout << "Enter word " << i + 1 << ": ";
        cin >> words[i];
    }
    
    char ch;
    cout << "Enter the letter you want to count: ";
    cin >> ch;
    
    int count = 0;
    for(int i = 0; i < size; i++)
	{
        for(int j = 0; j < words[i].length(); j++)
		{
            if(words[i][j] == ch)
			{
                count++;
            }
        }
    }
    
    cout << ch << " shows up " << count << " times in the data." << endl;
    return 0;
}