#include <iostream>
using namespace std;

int main()
{
    int size;
    
    cout << "Enter number of saturdays you want to calculate: ";
    cin >> size;
    
    int miles[size];
    
    for(int i = 0; i < size; i++)
	{
		cout << "Enter miles for day " << i + 1 << ": "; 
        cin >> miles[i];
    }
    
    int count = 0;
    for(int i = 1; i < size; i++)
	{
        if(miles[i - 1] < miles[i])
		{
            count++;
        }
    }
    
    cout << "\nNumber of Progress Days: " << count << endl;
    return 0;
}