#include <iostream>
using namespace std;

int numbers[100];
int size;

bool isRepeatingCycle(int cycleLength)
{
    if(cycleLength >= size)
	{
        return true;
    }
    
    for(int i = 0; i < size; i++)
	{
        if(numbers[i] != numbers[i % cycleLength])
		{
            return false;
        }
    }
    
    return true;
}

int main()
{
    cout << "Array Length: ";
    cin >> size;
    
    for(int i = 0; i < size; i++)
	{
		cout << "Enter number" << i + 1 << ": ";
        cin >> numbers[i];
    }
    
    int cycleLength;
    cout << "\nEnter cycle length to check: ";
    cin >> cycleLength;
    
    if(isRepeatingCycle(cycleLength))
	{
        cout << "\nTrue! Cycle Repeats." << endl;
    }
    else
	{
        cout << "\nFalse! Cycle does not repeat." << endl;
    }
    
    return 0;
}