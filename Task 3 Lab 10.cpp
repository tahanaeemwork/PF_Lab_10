#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "How many Elements you want to Enter: ";
    cin >> size;
    
    int numbers[size];
    
    for(int i = 0; i < size; i++)
	{
		cout << "Enter number" << i + 1 << ": ";
        cin >> numbers[i];
    }
    
    int peaks[size];
    
    int count = 0;
    
    for(int i = 1; i < size - 1; i++)
	{
        if(numbers[i] > numbers[i - 1] && numbers[i] > numbers[i + 1])
		{
            peaks[count] = numbers[i];
            count++;
        }
    }
    
    if(count == 0)
	{
        cout << "No Peak found.	" << endl;
    }
    else
	{
        cout << "[";
        for(int i = 0; i < count; i++)
		{
            cout << peaks[i];
            if(i < count - 1)
			{
                cout << ", ";
            }
        }
        cout << "]" << endl;
    }
    
    return 0;
}