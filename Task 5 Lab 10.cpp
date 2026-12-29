#include <iostream>
using namespace std;

int main()
{
	int size = 10;
    int weight[size];
    
    for(int i = 0; i < size; i++)
	{
		cout << "Enter weight of package " << i + 1 << ": ";
        cin >> weight[i];
    }
    
    int temp = 0;
    for(int i = 0; i < size - 1; i++)
	{
		for(int j = 0; j < size - i - 1; j++)
		{
			if(weight[j] > weight[j + 1])
			{
				temp = weight[j];
				weight[j] = weight[j + 1];
				weight[j + 1] = temp;
			}
		}
    }
    
    cout << "Sorted packages in ascending order: ";
    for(int i = 0; i < size; i++)
	{
        cout << weight[i] << " ";
    }
    
    return 0;
}